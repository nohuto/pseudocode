/*
 * XREFs of wistd::__function::__func__lambda_d8dcb21d4240d6118897f119939e3f2a__void___cdecl(enum_wil::RegistryChangeKind)_::__func__lambda_d8dcb21d4240d6118897f119939e3f2a__void___cdecl(enum_wil::RegistryChangeKind)_ @ 0x18020360C
 * Callers:
 *     ?AddRegistryWatcher@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x1802049A4 (-AddRegistryWatcher@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     wistd::__function::__func__lambda_d8dcb21d4240d6118897f119939e3f2a__void___cdecl(enum_wil::RegistryChangeKind)_::__move @ 0x180209580 (wistd--__function--__func__lambda_d8dcb21d4240d6118897f119939e3f2a__void___cdecl(en_ea_180209580.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::__function::__func__lambda_d8dcb21d4240d6118897f119939e3f2a__void___cdecl_enum_wil::RegistryChangeKind__::__func__lambda_d8dcb21d4240d6118897f119939e3f2a__void___cdecl_enum_wil::RegistryChangeKind__(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = &off_1802A7930;
  a1[1] = 0LL;
  if ( a1 + 1 != a2 )
  {
    a1[1] = *a2;
    *a2 = 0LL;
  }
  return a1;
}
