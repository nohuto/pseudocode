/*
 * XREFs of wistd::__function::__func__lambda_f4ed575c103dd845ddad89a584309d6f__void___cdecl(enum_wil::RegistryChangeKind)_::__func__lambda_f4ed575c103dd845ddad89a584309d6f__void___cdecl(enum_wil::RegistryChangeKind)_ @ 0x1802582B4
 * Callers:
 *     ?AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x180258DEC (-AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     ?AddRegistryWatcher@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x18025920C (-AddRegistryWatcher@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     wistd::__function::__func__lambda_f4ed575c103dd845ddad89a584309d6f__void___cdecl(enum_wil::RegistryChangeKind)_::__move @ 0x18025D040 (wistd--__function--__func__lambda_f4ed575c103dd845ddad89a584309d6f__void___cdecl(en_ea_18025D040.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::__function::__func__lambda_f4ed575c103dd845ddad89a584309d6f__void___cdecl_enum_wil::RegistryChangeKind__::__func__lambda_f4ed575c103dd845ddad89a584309d6f__void___cdecl_enum_wil::RegistryChangeKind__(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = &off_18030D4B0;
  a1[1] = 0LL;
  if ( a1 + 1 != a2 )
  {
    a1[1] = *a2;
    *a2 = 0LL;
  }
  return a1;
}
