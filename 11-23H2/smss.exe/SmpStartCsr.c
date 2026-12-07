/*
 * XREFs of SmpStartCsr
 * Callers:
 *     SmpCreateInitialSession
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmpAllocateControlBlock
 *     SmpAllocateInitialCommandBuffer
 *     SmpDereferenceKnownSubSys
 *     SmpDestroyControlBlock
 *     SmpExecuteCommand
 *     SmpGetCoreProcessIds
 *     SmpRecordControlBlock
 *     SmpReleaseControlBlock
 *     SmpStopCsr
 */

__int64 __fastcall SmpStartCsr(__int64 a1)
{
  unsigned int v2; // ecx
  int InitialCommandBuffer; // esi
  _BYTE *v4; // rcx
  __int64 result; // rax
  _QWORD *ControlBlock; // rax
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  int v11; // eax
  _QWORD *v12; // rcx
  unsigned int v13; // eax
  int v14; // r12d
  __int64 v15; // rax
  int ProcessInformation; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE EventInformation[4]; // [rsp+48h] [rbp-B8h] BYREF
  int v19; // [rsp+4Ch] [rbp-B4h]
  PVOID BaseAddress[2]; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Object[2]; // [rsp+60h] [rbp-A0h] BYREF
  _RTL_USER_PROCESS_INFORMATION v22; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v23[40]; // [rsp+E0h] [rbp-20h] BYREF
  int v24; // [rsp+108h] [rbp+8h]
  int v25; // [rsp+110h] [rbp+10h]

  memset_0(&v22, 0, sizeof(v22));
  v2 = *(_DWORD *)(a1 + 48);
  *(_OWORD *)BaseAddress = 0LL;
  if ( v2 >= SmpNumberInitialSessions
    || (InitialCommandBuffer = SmpGetCoreProcessIds(v2, (volatile signed __int32 **)BaseAddress),
        *(_DWORD *)(a1 + 48) = *(_DWORD *)(SmpCoreProcessIds + 40LL * *(unsigned int *)(a1 + 48)),
        InitialCommandBuffer < 0) )
  {
    NtWaitForSingleObject(SmpSessionCreateBlockEvent, 0, 0LL);
    UnicodeString.Length = *(_WORD *)(a1 + 52);
    UnicodeString.MaximumLength = UnicodeString.Length;
    UnicodeString.Buffer = (PWCH)(a1 + 56);
    ControlBlock = SmpAllocateControlBlock();
    v7 = (__int64)ControlBlock;
    if ( !ControlBlock )
    {
      v8 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
      result = 3221225626LL;
      SmpGlobalLog[2 * v8 + 2] = 456;
      SmpGlobalLog[2 * v8 + 3] = -1073741670;
      *(_QWORD *)&SmpGlobalLog[2 * v8 + 4] = a1;
      return result;
    }
    InitialCommandBuffer = SmpAllocateInitialCommandBuffer(ControlBlock[3], (__m128i *)&UnicodeString);
    if ( InitialCommandBuffer < 0 )
    {
      v10 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
      SmpGlobalLog[2 * v10 + 2] = 471;
LABEL_40:
      *(_QWORD *)&SmpGlobalLog[2 * v10 + 4] = a1;
      SmpGlobalLog[2 * v10 + 3] = InitialCommandBuffer;
      goto LABEL_41;
    }
    InitialCommandBuffer = SmpExecuteCommand((__int128 *)&UnicodeString, 0, v9, 5152, &v22);
    RtlFreeUnicodeString(&UnicodeString);
    if ( InitialCommandBuffer < 0 )
    {
      v10 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
      SmpGlobalLog[2 * v10 + 2] = 491;
      goto LABEL_40;
    }
    v11 = NtQueryInformationProcess(v22.ProcessHandle, ProcessSessionInformation, &ProcessInformation, 4u, 0LL);
    InitialCommandBuffer = v11;
    if ( v11 < 0 )
    {
      NtTerminateProcess(v22.ProcessHandle, v11);
      NtClose(v22.ProcessHandle);
      NtClose(v22.ThreadHandle);
LABEL_41:
      SmpReleaseControlBlock((char *)v7);
      return (unsigned int)InitialCommandBuffer;
    }
    v12 = *(_QWORD **)(v7 + 16);
    *v12 = *(_QWORD *)(v7 + 32);
    v12[1] = *(_QWORD *)(v7 + 40);
    *(_QWORD *)(v7 + 48) = v22.ProcessHandle;
    *(_QWORD *)(v7 + 56) = v22.ClientId.UniqueProcess;
    *(_DWORD *)(v7 + 8) = ProcessInformation;
    v13 = _InterlockedIncrement(&dword_14002C618);
    if ( v13 <= SmpNumberInitialSessions )
    {
      *(_DWORD *)(SmpCoreProcessIds + 40LL * (v13 - 1)) = ProcessInformation;
    }
    else
    {
      _InterlockedDecrement(&dword_14002C618);
    }
    *(_OWORD *)(v7 + 64) = *(_OWORD *)a1;
    *(_OWORD *)(v7 + 80) = *(_OWORD *)(a1 + 16);
    *(_QWORD *)(v7 + 96) = *(_QWORD *)(a1 + 32);
    SmpRecordControlBlock(v7);
    InitialCommandBuffer = NtResumeThread(v22.ThreadHandle, 0LL);
    NtClose(v22.ThreadHandle);
    if ( InitialCommandBuffer < 0 )
    {
      if ( (*(_BYTE *)v7 & 1) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v7, 1u);
      }
      SmpDestroyControlBlock((HANDLE *)v7, 1);
      goto LABEL_41;
    }
    Object[0] = *(HANDLE *)(v7 + 48);
    Object[1] = *(HANDLE *)(v7 + 32);
    v14 = 1;
    InitialCommandBuffer = NtWaitForMultipleObjects(2u, Object, WaitAny, 0, 0LL);
    if ( InitialCommandBuffer >= 0 )
    {
      if ( InitialCommandBuffer )
      {
        goto LABEL_42;
      }
      NtQueryEvent(*(HANDLE *)(v7 + 32), EventBasicInformation, EventInformation, 8u, 0LL);
      if ( !v19 )
      {
        if ( (*(_BYTE *)v7 & 1) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)v7, 1u);
        }
        v14 = 0;
        InitialCommandBuffer = -1073741823;
        goto LABEL_39;
      }
      InitialCommandBuffer = NtClearEvent(*(HANDLE *)(v7 + 32));
    }
    else
    {
      v15 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
      SmpGlobalLog[2 * v15 + 2] = 595;
      SmpGlobalLog[2 * v15 + 3] = InitialCommandBuffer;
      *(_QWORD *)&SmpGlobalLog[2 * v15 + 4] = a1;
      if ( (*(_BYTE *)v7 & 1) == 0 )
      {
        _m_prefetchw((const void *)v7);
        if ( (_InterlockedOr((volatile signed __int32 *)v7, 1u) & 1) == 0 )
        {
          goto LABEL_39;
        }
      }
      InitialCommandBuffer = 0;
    }
    if ( InitialCommandBuffer < 0 )
    {
LABEL_39:
      SmpDestroyControlBlock((HANDLE *)v7, v14);
      v10 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
      SmpGlobalLog[2 * v10 + 2] = 646;
      goto LABEL_40;
    }
LABEL_42:
    SmpReleaseControlBlock((char *)v7);
    return 259LL;
  }
  v4 = BaseAddress[0];
  if ( BaseAddress[0] && *((_DWORD *)BaseAddress[0] + 6) == 2 )
  {
    *(_QWORD *)(a1 + 320) = *((_QWORD *)BaseAddress[0] + 6);
  }
  else
  {
    InitialCommandBuffer = -1073741823;
  }
  if ( v4 )
  {
    SmpDereferenceKnownSubSys(v4);
  }
  if ( InitialCommandBuffer < 0 )
  {
    v25 = *(_DWORD *)(a1 + 48);
    v24 = 6;
    SmpStopCsr((__int64)v23, 0LL, 0LL);
    return (unsigned int)InitialCommandBuffer;
  }
  *(PVOID *)(a1 + 312) = BaseAddress[1];
  return 0LL;
}
