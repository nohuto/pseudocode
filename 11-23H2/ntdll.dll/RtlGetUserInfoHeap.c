/*
 * XREFs of RtlGetUserInfoHeap
 * Callers:
 *     RtlDebugGetUserInfoHeap
 * Callees:
 *     RtlBackoff
 *     RtlDebugGetUserInfoHeap
 *     RtlEnterCriticalSection
 *     RtlNtStatusToDosError
 *     RtlpAnalyzeHeapFailure
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpGetExtraStuffPointer
 *     RtlpHeapExceptionFilter
 *     RtlpHpConvertFlagsToSegmentFlags
 *     RtlpHpGetUserInfo
 *     RtlpLogHeapFailure
 *     RtlpNotOwnerCriticalSection
 *     RtlpProbeUserBufferSafe
 *     RtlpWakeByAddress
 *     RtlRaiseStatus
 *     ZwSetEvent
 */

BOOLEAN RtlGetUserInfoHeap(HANDLE HeapHandle, ULONG Flags, PVOID BaseAddress, PVOID *UserValue, PULONG UserFlags)
{
  char *v6; // rbx
  int v8; // r10d
  int v9; // edx
  int v10; // ecx
  unsigned int v11; // r8d
  ULONG v13; // r14d
  unsigned __int8 *v14; // rcx
  unsigned __int64 v15; // rbx
  __int64 ExtraStuffPointer; // rax
  _RTL_CRITICAL_SECTION *v17; // rbx
  volatile signed __int32 *p_LockCount; // rsi
  signed __int32 v20; // r14d
  int v21; // ecx
  HANDLE LockSemaphore; // r10
  __int64 v23; // rdx
  struct _TEB *v24; // rbx
  int v25; // eax
  signed __int32 v26[8]; // [rsp+48h] [rbp-98h] BYREF
  BOOLEAN v27; // [rsp+78h] [rbp-68h]
  char v28; // [rsp+79h] [rbp-67h]
  unsigned __int64 v29; // [rsp+80h] [rbp-60h]
  struct _TEB *v30; // [rsp+98h] [rbp-48h]
  struct _TEB *v31; // [rsp+A0h] [rbp-40h]
  __int64 v32; // [rsp+A8h] [rbp-38h]
  HANDLE v33; // [rsp+E8h] [rbp+8h] BYREF

  v33 = HeapHandle;
  v6 = (char *)BaseAddress;
  v28 = 0;
  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    v8 = RtlpHpConvertFlagsToSegmentFlags(Flags);
    v9 = *((_DWORD *)HeapHandle + 55);
    v10 = 0;
    if ( v9 )
    {
      LOBYTE(v10) = v9 == LODWORD(NtCurrentTeb()->ClientId.UniqueThread);
    }
    v11 = v8 | 1;
    if ( !v10 )
    {
      v11 = v8;
    }
    if ( (RtlpHpAppCompatFlags & 2) != 0 )
    {
      if ( v6 )
      {
        v6 -= *((_QWORD *)v6 - 2);
      }
    }
    return RtlpHpGetUserInfo((__int64)HeapHandle, (unsigned __int64)v6, v11, UserValue, UserFlags);
  }
  v13 = *((_DWORD *)HeapHandle + 29) | Flags;
  if ( (v13 & 0x61000000) != 0 && (v13 & 0x10000000) == 0 )
  {
    return RtlDebugGetUserInfoHeap(HeapHandle, v13, (char *)BaseAddress, UserValue, UserFlags);
  }
  if ( (v13 & 0x800) != 0 || (*((_BYTE *)HeapHandle + 120) & 1) != 0 )
  {
    v14 = RtlpProbeUserBufferSafe((__int64)HeapHandle, (unsigned __int64)BaseAddress);
    v29 = (unsigned __int64)v14;
    goto LABEL_11;
  }
  if ( ((unsigned __int8)BaseAddress & 0xF) != 0 )
  {
    v21 = 9;
  }
  else
  {
    v14 = (unsigned __int8 *)BaseAddress - 16;
    _m_prefetchw((char *)BaseAddress - 16);
    if ( *((char *)BaseAddress - 1) == 5 )
    {
      v14 -= 16 * v14[14];
    }
    if ( (v14[15] & 0x3F) != 0 )
    {
      goto LABEL_42;
    }
    BaseAddress = v14;
    v21 = 8;
  }
  RtlpLogHeapFailure(v21, (__int64)HeapHandle, (unsigned __int64)BaseAddress, 0LL, 0LL, 0LL);
  v14 = 0LL;
LABEL_42:
  v29 = (unsigned __int64)v14;
LABEL_11:
  if ( !v14 )
  {
    goto LABEL_60;
  }
  if ( (v14[15] & 0x80u) != 0 )
  {
    if ( (v14[15] & 0x3F) != 0 )
    {
      if ( UserFlags )
      {
        *UserFlags = 0;
      }
      return 1;
    }
LABEL_60:
    NtCurrentTeb()->LastStatusValue = -1073741811;
    v24 = NtCurrentTeb();
    v24->LastErrorValue = RtlNtStatusToDosError(STATUS_INVALID_PARAMETER);
    return 0;
  }
  v27 = 0;
  v15 = (unsigned __int64)(v6 - 16);
  _m_prefetchw((const void *)v15);
  if ( *(_BYTE *)(v15 + 15) == 5 )
  {
    v15 -= 16LL * *(unsigned __int8 *)(v15 + 14);
  }
  v29 = v15;
  if ( (v13 & 1) == 0 )
  {
    RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
    v28 = 1;
  }
  if ( *((_DWORD *)HeapHandle + 31) )
  {
    *(_DWORD *)(v15 + 8) ^= *((_DWORD *)HeapHandle + 34);
    if ( *(_BYTE *)(v15 + 11) != (*(_BYTE *)(v15 + 8) ^ (unsigned __int8)(*(_BYTE *)(v15 + 9) ^ *(_BYTE *)(v15 + 10))) )
    {
      RtlpAnalyzeHeapFailure((__int64)HeapHandle, v15);
    }
  }
  if ( (*(_BYTE *)(v15 + 15) & 0x3F) != 0 )
  {
    if ( (*(_BYTE *)(v15 + 10) & 2) != 0 )
    {
      ExtraStuffPointer = RtlpGetExtraStuffPointer(v15);
      v32 = ExtraStuffPointer;
      if ( UserValue )
      {
        *UserValue = *(PVOID *)(ExtraStuffPointer + 8);
      }
    }
    if ( UserFlags )
    {
      *UserFlags = 16 * (*(_BYTE *)(v15 + 10) & 0xE0);
    }
    v27 = 1;
  }
  else
  {
    v30 = NtCurrentTeb();
    v30->LastStatusValue = -1073741811;
    v31 = NtCurrentTeb();
    v31->LastErrorValue = RtlNtStatusToDosError(STATUS_INVALID_PARAMETER);
    v15 = v29;
  }
  if ( *((_DWORD *)HeapHandle + 31) )
  {
    *(_BYTE *)(v15 + 11) = *(_BYTE *)(v15 + 8) ^ *(_BYTE *)(v15 + 9) ^ *(_BYTE *)(v15 + 10);
    *(_DWORD *)(v15 + 8) ^= *((_DWORD *)HeapHandle + 34);
  }
  if ( v28 )
  {
    v17 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)HeapHandle + 44);
    if ( v17->RecursionCount-- == 1 )
    {
      v17->OwningThread = 0LL;
      p_LockCount = &v17->LockCount;
      v20 = _InterlockedCompareExchange(&v17->LockCount, -1, -2);
      if ( v20 != -2 )
      {
        if ( (*(_BYTE *)p_LockCount & 1) != 0 )
        {
          RtlpNotOwnerCriticalSection(v17);
        }
        LockSemaphore = v17->LockSemaphore;
        if ( !LockSemaphore )
        {
          LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v17);
        }
        LODWORD(v33) = 0;
        while ( 1 )
        {
          v23 = v20 & 2 | 1u;
          if ( v20 == _InterlockedCompareExchange(p_LockCount, v20 + v23, v20) )
          {
            break;
          }
          RtlBackoff((unsigned int *)&v33, v23);
          _m_prefetchw((const void *)p_LockCount);
          v20 = *p_LockCount;
        }
        if ( (v20 & 2) != 0 )
        {
          if ( LockSemaphore == (HANDLE)-1LL )
          {
            _InterlockedOr(v26, 0);
            RtlpWakeByAddress((unsigned __int64)&v17->LockCount, 0);
            v25 = 0;
          }
          else
          {
            v25 = ZwSetEvent(LockSemaphore, 0LL);
          }
          if ( v25 < 0 )
          {
            RtlRaiseStatus(v25);
          }
        }
      }
    }
  }
  return v27;
}
