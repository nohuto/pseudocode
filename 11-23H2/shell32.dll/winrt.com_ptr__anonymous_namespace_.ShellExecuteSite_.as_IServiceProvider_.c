/*
 * XREFs of winrt::com_ptr__anonymous_namespace_::ShellExecuteSite_::as_IServiceProvider_
 * Callers:
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall winrt::com_ptr__anonymous_namespace_::ShellExecuteSite_::as_IServiceProvider_(
        __int64 (__fastcall ****a1)(_QWORD, __int64 *, _QWORD **),
        _QWORD *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64 *, _QWORD **); // rcx
  signed int v4; // eax
  _QWORD *v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = a2;
  v3 = *a1;
  if ( v3 )
  {
    v6 = 0LL;
    v4 = (**v3)(v3, &winrt::impl::guid_v<IServiceProvider>, &v6);
    if ( v4 < 0 )
    {
      winrt::throw_hresult(v4);
    }
    *a2 = v6;
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}
