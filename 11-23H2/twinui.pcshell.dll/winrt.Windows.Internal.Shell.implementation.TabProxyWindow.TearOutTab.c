/*
 * XREFs of ?TearOutTab@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAX_K@Z
 * Callers:
 *     ?v_WndProc@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindow::TearOutTab(
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow *this,
        __int64 a2)
{
  signed int v2; // eax
  int v3; // ebx
  const char *v4; // r9
  __int64 v5; // [rsp+0h] [rbp-48h] BYREF
  const winrt::hresult_error *v6; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_QWORD *)this + 6) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**((_QWORD **)this + 5) + 96LL))(
           *((_QWORD *)this + 5),
           *((_QWORD *)this + 6),
           qword_18098F120,
           a2);
    try
    {
      if ( v2 < 0 )
      {
        winrt::throw_hresult(v2);
      }
    }
    catch ( winrt::hresult_invalid_argument )
    {
      return;
    }
    catch ( const winrt::hresult_error *v6 )
    {
      v3 = *((_DWORD *)v6 + 3);
      if ( !Windows::Internal::Shell::IsRpcDisconnectError((Windows::Internal::Shell *)(unsigned int)v3, (int)&v5) )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          1002LL,
          (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindow.cpp",
          v4);
      }
      if ( v3 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1006LL,
          (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindow.cpp",
          (const char *)(unsigned int)v3);
      }
    }
  }
}
