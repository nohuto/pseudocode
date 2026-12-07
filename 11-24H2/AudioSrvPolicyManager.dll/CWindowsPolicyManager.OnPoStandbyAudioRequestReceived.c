/*
 * XREFs of ?OnPoStandbyAudioRequestReceived@CWindowsPolicyManager@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Lock@CWindowsPolicyManager@@UEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?Provider@AudioSrvPolicyManagerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?TsSessionOnPoStandbyAudioRequestChanged@@YAXXZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall CWindowsPolicyManager::OnPoStandbyAudioRequestReceived(
        CWindowsPolicyManager *this,
        unsigned __int8 a2)
{
  char v2; // bl
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // rcx
  bool v6; // [rsp+30h] [rbp-9h] BYREF
  int v7; // [rsp+34h] [rbp-5h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+38h] [rbp-1h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+40h] [rbp+7h] BYREF
  bool *v10; // [rsp+60h] [rbp+27h]
  int v11; // [rsp+68h] [rbp+2Fh]
  int v12; // [rsp+6Ch] [rbp+33h]
  int *v13; // [rsp+70h] [rbp+37h]
  int v14; // [rsp+78h] [rbp+3Fh]
  int v15; // [rsp+7Ch] [rbp+43h]

  v2 = a2 ^ 1;
  if ( (a2 ^ 1) != g_PoBlockAudioPlayback )
  {
    CWindowsPolicyManager::Lock((__int64)this, &v8);
    g_PoBlockAudioPlayback = v2;
    if ( v2 == 1 )
    {
      g_AppTypesBlockedTillConsoleUnlocked |= 3u;
    }
    v3 = AudioSrvPolicyManagerTelemetryProvider::Provider();
    if ( *(_DWORD *)v3 > 4u )
    {
      v15 = 0;
      v12 = 0;
      v7 = g_AppTypesBlockedTillConsoleUnlocked;
      v6 = g_PoBlockAudioPlayback;
      v13 = &v7;
      v10 = &v6;
      v14 = 4;
      v11 = 1;
      tlgWriteTransfer_EventWriteTransfer((__int64)v3, byte_18005C98C, 0LL, 0LL, 4u, &v9);
    }
    TsSessionOnPoStandbyAudioRequestChanged(v4);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v8);
  }
  return 0LL;
}
