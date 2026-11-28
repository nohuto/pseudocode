/*
 * XREFs of ?StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z @ 0x18017D20C
 * Callers:
 *     ?SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18017D010 (-SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D18 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18008ECBC (-Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?LockExclusive@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800B1D0C (-LockExclusive@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800B3460 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall RadioSettingsTelemetry::RadioEnabledActivity::StartActivity(
        RadioSettingsTelemetry::RadioEnabledActivity *this,
        char a2,
        int a3,
        const WCHAR *a4,
        int a5)
{
  __int64 v9; // rdi
  const struct _tlgProvider_t *v10; // rax
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rax
  const GUID *v14; // r9
  const GUID *v15; // r8
  __int64 v16; // rax
  int v17; // ecx
  char v18; // [rsp+38h] [rbp-81h] BYREF
  int v19; // [rsp+3Ch] [rbp-7Dh] BYREF
  int v20; // [rsp+40h] [rbp-79h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-71h] BYREF
  __int64 v22; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v23[32]; // [rsp+58h] [rbp-61h] BYREF
  __int64 *v24; // [rsp+78h] [rbp-41h]
  __int64 v25; // [rsp+80h] [rbp-39h]
  PSRWLOCK *p_SRWLock; // [rsp+88h] [rbp-31h]
  __int64 v27; // [rsp+90h] [rbp-29h]
  char *v28; // [rsp+98h] [rbp-21h]
  __int64 v29; // [rsp+A0h] [rbp-19h]
  int *v30; // [rsp+A8h] [rbp-11h]
  __int64 v31; // [rsp+B0h] [rbp-9h]
  const WCHAR *v32; // [rsp+B8h] [rbp-1h]
  int v33; // [rsp+C0h] [rbp+7h]
  int v34; // [rsp+C4h] [rbp+Bh]
  int *v35; // [rsp+C8h] [rbp+Fh]
  __int64 v36; // [rsp+D0h] [rbp+17h]

  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v9 = *((_QWORD *)this + 6);
  v10 = SettingsHandlersLogging::Provider();
  if ( *(_DWORD *)v10 > 5u
    && (*((_QWORD *)v10 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v10 + 3) & 0x400000000000LL) == *((_QWORD *)v10 + 3) )
  {
    EventActivityIdControl(3u, (LPGUID)(v9 + 8));
  }
  else
  {
    *(_OWORD *)(v9 + 8) = 0LL;
  }
  *(_DWORD *)v9 = 1;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  v11 = SettingsHandlersLogging::Provider();
  v12 = (__int64)v11;
  if ( *(_DWORD *)v11 > 5u
    && (*((_QWORD *)v11 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v11 + 3) & 0x400000000000LL) == *((_QWORD *)v11 + 3) )
  {
    v19 = a5;
    v20 = a3;
    v18 = a2;
    LODWORD(SRWLock) = GetCurrentThreadId();
    v22 = 0LL;
    v13 = *((_QWORD *)this + 6);
    if ( !*(_BYTE *)(v13 + 4)
      || (v14 = (const GUID *)(v13 + 24), !*(_DWORD *)(v13 + 24))
      && !*(_DWORD *)(v13 + 28)
      && !*(_DWORD *)(v13 + 32)
      && !*(_DWORD *)(v13 + 36) )
    {
      v14 = 0LL;
    }
    v15 = (const GUID *)(v13 + 8);
    v35 = &v19;
    v36 = 4LL;
    if ( a4 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( a4[v16] );
      v17 = 2 * v16 + 2;
    }
    else
    {
      a4 = &pszDefault;
      v17 = 2;
    }
    v32 = a4;
    v33 = v17;
    v34 = 0;
    v30 = &v20;
    v31 = 4LL;
    v28 = &v18;
    v29 = 1LL;
    p_SRWLock = &SRWLock;
    v27 = 4LL;
    v24 = &v22;
    v25 = 8LL;
    tlgWriteTransfer_EventWriteTransfer(
      v12,
      (unsigned __int8 *)dword_1802F0462,
      v15,
      v14,
      8u,
      (PEVENT_DATA_DESCRIPTOR)v23);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((RadioSettingsTelemetry::RadioEnabledActivity *)((char *)this + 8));
}
