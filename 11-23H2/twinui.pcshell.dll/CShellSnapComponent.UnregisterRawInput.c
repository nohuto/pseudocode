/*
 * XREFs of ?UnregisterRawInput@CShellSnapComponent@@AEAAXXZ
 * Callers:
 *     ?ObservedKeyUp@CShellSnapComponent@@UEAAJI@Z
 *     ?RegisterRawInput@CShellSnapComponent@@AEAAXXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Unregister@SmartCookie@@QEAAJXZ
 *     ?UnregisterRawInput@CSnapComponentTelemetry@@SAXXZ
 */

void __fastcall CShellSnapComponent::UnregisterRawInput(CShellSnapComponent *this)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 264) )
  {
    CSnapComponentTelemetry::UnregisterRawInput((__int64)this);
    v2 = SmartCookie::Unregister((CShellSnapComponent *)((char *)this + 936));
    if ( v2 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2077LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v2);
    }
  }
}
