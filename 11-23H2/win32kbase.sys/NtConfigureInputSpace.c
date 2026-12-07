/*
 * XREFs of NtConfigureInputSpace
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInputSpace@@QEAA@AEBUINPUT_SPACE@@_N@Z
 *     ?AddRegion@CInputSpace@@QEAAJAEBUCInputSpaceRegion@@PEAPEAU2@@Z
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?ConfigureInputSpace@CInputConfig@@QEAAJPEAUCInputSpace@@@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?FreeRegions@CInputSpace@@QEAAXXZ
 *     ?Validate@CInputConfig@@SA_NAEBUINPUT_SPACE@@PEBUINPUT_SPACE_REGION@@K@Z
 *     __security_check_cookie
 *     HMUnlockObject
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtConfigureInputSpace(ULONG64 a1, char *a2, unsigned int a3)
{
  __int64 v3; // r14
  int v6; // edi
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // rax
  char v13; // al
  __int64 *v14; // rsi
  unsigned __int64 v15; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v16; // rcx
  __int64 v17; // r8
  unsigned int v18; // r12d
  char *QuotaZInit; // rsi
  ULONG v20; // ecx
  ULONG64 v21; // rcx
  __int64 v22; // r15
  CInputConfig *v23; // rcx
  int v24; // r15d
  char *v25; // rax
  NTSTATUS v26; // eax
  __int64 v27; // rcx
  __int64 v29; // [rsp+38h] [rbp-8F0h] BYREF
  int v30; // [rsp+40h] [rbp-8E8h]
  __int64 v31; // [rsp+48h] [rbp-8E0h]
  int v32; // [rsp+50h] [rbp-8D8h]
  _OWORD v33[12]; // [rsp+60h] [rbp-8C8h] BYREF
  __int64 v34; // [rsp+120h] [rbp-808h]
  _BYTE v35[520]; // [rsp+128h] [rbp-800h] BYREF
  __int64 v36; // [rsp+330h] [rbp-5F8h] BYREF
  int v37; // [rsp+338h] [rbp-5F0h]

  v3 = a3;
  v6 = 1;
  v7 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9, v8, v10);
    if ( CurrentProcessWin32Process )
    {
      v12 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      if ( v12 )
      {
        if ( (*(_DWORD *)(v12 + 12) & 0x8000) != 0 )
        {
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0
            || (v13 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
          {
            v13 = 0;
          }
          if ( v13 )
          {
            while ( 1 )
            {
              v14 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v14[2] = 0LL;
              if ( !*(_DWORD *)(*v14 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v14);
            }
          }
        }
      }
    }
  }
  v29 = 0LL;
  v30 = 0;
  CInputSpace::CInputSpace((CInputSpace *)&v36, (const struct INPUT_SPACE *)&v29, 0);
  v18 = 0;
  QuotaZInit = 0LL;
  if ( (_DWORD)v3 )
  {
    v18 = 200 * v3;
    if ( (unsigned __int64)(200 * v3) > 0xFFFFFFFF )
    {
LABEL_18:
      v20 = 87;
      goto LABEL_19;
    }
    QuotaZInit = (char *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(v16, v15, v18, 0x63736955u);
    if ( !QuotaZInit )
    {
      v20 = 8;
LABEL_19:
      v6 = 0;
LABEL_20:
      UserSetLastError(v20);
      goto LABEL_39;
    }
  }
  v21 = a1 + 12;
  if ( a1 + 12 < a1 || v21 > MmUserProbeAddress )
  {
    a1 = MmUserProbeAddress;
  }
  v31 = *(_QWORD *)a1;
  v32 = *(_DWORD *)(a1 + 8);
  v36 = v31;
  v37 = v32;
  if ( (_DWORD)v3 )
  {
    v22 = 200 * v3;
    if ( 200 * v3 )
    {
      if ( ((unsigned __int8)a2 & (PsGetCurrentProcessWow64Process(v21, v15, v17) == 0 ? 3 : 0)) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (unsigned __int64)&a2[v22] > MmUserProbeAddress || &a2[v22] < a2 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
    }
    memmove(QuotaZInit, a2, v18);
  }
  if ( !CInputConfig::Validate((const struct INPUT_SPACE *)&v36, (const struct INPUT_SPACE_REGION *)QuotaZInit, v3) )
  {
    goto LABEL_18;
  }
  if ( (_DWORD)v3 )
  {
    v24 = 0;
    do
    {
      v25 = &QuotaZInit[200 * v24];
      v33[0] = *(_OWORD *)v25;
      v33[1] = *((_OWORD *)v25 + 1);
      v33[2] = *((_OWORD *)v25 + 2);
      v33[3] = *((_OWORD *)v25 + 3);
      v33[4] = *((_OWORD *)v25 + 4);
      v33[5] = *((_OWORD *)v25 + 5);
      v33[6] = *((_OWORD *)v25 + 6);
      v33[7] = *((_OWORD *)v25 + 7);
      v33[8] = *((_OWORD *)v25 + 8);
      v33[9] = *((_OWORD *)v25 + 9);
      v33[10] = *((_OWORD *)v25 + 10);
      v33[11] = *((_OWORD *)v25 + 11);
      v34 = *((_QWORD *)v25 + 24);
      memset(v35, 0, 289);
      memset(&v35[296], 0, 0xD8uLL);
      v26 = CInputSpace::AddRegion((CInputSpace *)&v36, (const struct CInputSpaceRegion *)v33, 0LL);
      if ( v26 < 0 )
      {
        goto LABEL_38;
      }
    }
    while ( ++v24 != (_DWORD)v3 );
  }
  v26 = CInputConfig::ConfigureInputSpace(v23, (struct CInputSpace *)&v36);
  if ( v26 < 0 )
  {
LABEL_38:
    v6 = 0;
    v20 = RtlNtStatusToDosError(v26);
    goto LABEL_20;
  }
LABEL_39:
  CInputSpace::FreeRegions((CInputSpace *)&v36);
  if ( QuotaZInit )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, QuotaZInit);
  }
  UserSessionSwitchLeaveCrit(v27);
  return v6;
}
