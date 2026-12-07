/*
 * XREFs of NtSetShellCursorState
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?SetShellClip@CCursorClip@@QEAAJPEAUtagRECT@@K@Z
 *     CheckCapability
 *     HMUnlockObject
 *     IsShellProcess
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     SetContentOrientation
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtSetShellCursorState(__int64 a1, _DWORD *Src, unsigned int a3)
{
  __int64 v3; // r12
  _DWORD *v4; // rsi
  unsigned int v5; // r13d
  struct tagRECT *QuotaZInit; // r14
  NTSTATUS v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  NTSTATUS v11; // ecx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  int v16; // edi
  ULONG v17; // ecx
  __int64 v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  struct tagTHREADINFO *v22; // rax
  __int64 v23; // rdx
  CCursorClip *v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rax
  char v28; // al
  __int64 *v29; // rsi
  __int64 v30; // rcx
  int v31; // esi

  v3 = a3;
  v4 = Src;
  v5 = a1;
  QuotaZInit = 0LL;
  if ( !gbOSTestSigningEnabled )
  {
    v7 = CheckCapability(L"shellExperienceComposer");
    if ( v7 < 0 )
    {
      v11 = v7;
LABEL_43:
      v16 = 0;
      v17 = RtlNtStatusToDosError(v11);
      goto LABEL_44;
    }
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9, v8, v10);
    Src = (_DWORD *)CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      a1 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      Src = (_DWORD *)(a1 & CurrentProcessWin32Process);
    }
    if ( (Src[206] & 0x30) == 0 )
    {
      v14 = PsGetCurrentProcessWin32Process(a1, Src, v13);
      v15 = v14;
      if ( v14 )
      {
        v15 = -(__int64)(*(_QWORD *)v14 != 0LL) & v14;
      }
      if ( !(unsigned int)IsShellProcess(v15) )
      {
        v16 = 0;
        v17 = 5;
LABEL_44:
        UserSetLastError(v17);
        goto LABEL_45;
      }
    }
  }
  if ( v5 - 1 > 3 )
  {
LABEL_12:
    v16 = 0;
    v17 = 87;
    goto LABEL_44;
  }
  if ( (_DWORD)v3 )
  {
    v18 = 16 * v3;
    if ( (unsigned __int64)(16 * v3) > 0xFFFFFFFF )
    {
      goto LABEL_12;
    }
    if ( (unsigned int)v18 >= 0x2710000
      || (QuotaZInit = (struct tagRECT *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                           (NSInstrumentation::CLeakTrackingAllocator *)a1,
                                           (unsigned __int64)Src,
                                           (unsigned int)v18,
                                           0x63736355u)) == 0LL )
    {
      v16 = 0;
      v17 = 8;
      goto LABEL_44;
    }
    if ( v18 )
    {
      if ( ((PsGetCurrentProcessWow64Process(v20, v19, v21) == 0 ? 3 : 0) & (unsigned __int8)v4) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (unsigned __int64)&v4[(unsigned __int64)v18 / 4] > MmUserProbeAddress || &v4[(unsigned __int64)v18 / 4] < v4 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
    }
    memmove(QuotaZInit, v4, (unsigned int)v18);
  }
  else if ( v4 )
  {
    goto LABEL_12;
  }
  v22 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v22;
  v16 = 1;
  if ( v22 )
  {
    *((_DWORD *)v22 + 389) = 1;
    v26 = PsGetCurrentProcessWin32Process(v24, v23, v25);
    if ( v26 )
    {
      v24 = (CCursorClip *)-*(_QWORD *)v26;
      v27 = -(__int64)(*(_QWORD *)v26 != 0LL) & v26;
      if ( v27 )
      {
        if ( (*(_DWORD *)(v27 + 12) & 0x8000) != 0 )
        {
          v24 = gptiCurrent;
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0
            || (v28 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
          {
            v28 = 0;
          }
          if ( v28 )
          {
            while ( 1 )
            {
              v29 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v29[2] = 0LL;
              if ( !*(_DWORD *)(*v29 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v29);
            }
          }
        }
      }
    }
  }
  v31 = CCursorClip::SetShellClip(v24, QuotaZInit, v3);
  if ( v31 >= 0 )
  {
    SetContentOrientation(v5);
  }
  UserSessionSwitchLeaveCrit(v30);
  if ( v31 < 0 )
  {
    v11 = v31;
    goto LABEL_43;
  }
LABEL_45:
  if ( !v16 && QuotaZInit )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)QuotaZInit);
  }
  return v16;
}
