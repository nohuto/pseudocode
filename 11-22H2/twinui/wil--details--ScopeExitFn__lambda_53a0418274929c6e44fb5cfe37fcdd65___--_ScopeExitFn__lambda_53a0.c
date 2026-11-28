/*
 * XREFs of wil::details::ScopeExitFn__lambda_53a0418274929c6e44fb5cfe37fcdd65___::_ScopeExitFn__lambda_53a0418274929c6e44fb5cfe37fcdd65___ @ 0x18042DEA4
 * Callers:
 *     _HostAppEnvironment::_SetupInputSwitchServer_::_1_::dtor$1 @ 0x18042E6B3 (_HostAppEnvironment--_SetupInputSwitchServer_--_1_--dtor$1.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_53a0418274929c6e44fb5cfe37fcdd65___::_ScopeExitFn__lambda_53a0418274929c6e44fb5cfe37fcdd65___(
        __int64 a1)
{
  HRESULT v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 4) )
  {
    *(_BYTE *)(a1 + 4) = 0;
    v1 = CoRevokeClassObject(*(_DWORD *)a1);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xBB,
        (int)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
        (const char *)(unsigned int)v1);
  }
}
