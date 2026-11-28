/*
 * XREFs of wistd::__function::__func__lambda_ee004763d7b923de51f826dc243e1ff0__void___cdecl(enum_wil::RegistryChangeKind)_::__func__lambda_ee004763d7b923de51f826dc243e1ff0__void___cdecl(enum_wil::RegistryChangeKind)_ @ 0x1802582E0
 * Callers:
 *     ?AddRegistryWatcher@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x180259058 (-AddRegistryWatcher@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     ?AddRegistryWatcher@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x18025920C (-AddRegistryWatcher@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     wistd::__function::__func__lambda_ee004763d7b923de51f826dc243e1ff0__void___cdecl(enum_wil::RegistryChangeKind)_::__move @ 0x18025D060 (wistd--__function--__func__lambda_ee004763d7b923de51f826dc243e1ff0__void___cdecl(en_ea_18025D060.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::__function::__func__lambda_ee004763d7b923de51f826dc243e1ff0__void___cdecl_enum_wil::RegistryChangeKind__::__func__lambda_ee004763d7b923de51f826dc243e1ff0__void___cdecl_enum_wil::RegistryChangeKind__(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = &off_18030D488;
  a1[1] = 0LL;
  if ( a1 + 1 != a2 )
  {
    a1[1] = *a2;
    *a2 = 0LL;
  }
  return a1;
}
