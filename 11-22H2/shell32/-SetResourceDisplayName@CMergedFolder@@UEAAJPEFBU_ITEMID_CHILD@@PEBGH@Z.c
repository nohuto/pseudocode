/*
 * XREFs of ?SetResourceDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGH@Z @ 0x180456C40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18045910C (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 */

__int64 __fastcall CMergedFolder::SetResourceDisplayName(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  int v6; // ebx
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  struct CMergedFldrNamespace *v9; // [rsp+48h] [rbp-30h] BYREF

  v6 = CMergedFolder::_NamespaceForItem(
         (CMergedFolder *)((char *)this - 64),
         a2,
         0x100u,
         0x100u,
         0LL,
         (struct _ITEMID_CHILD **)&pv,
         &v9,
         0);
  if ( v6 >= 0 )
  {
    v6 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct CMergedFldrNamespace **))v9)(
           *(_QWORD *)v9,
           &GUID_2536f9ac_2876_408a_9adf_1fe1c14c0e7f,
           &v9);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(struct CMergedFldrNamespace *, LPVOID, const unsigned __int16 *, _QWORD))(*(_QWORD *)v9 + 40LL))(
             v9,
             pv,
             a3,
             a4);
      (*(void (__fastcall **)(struct CMergedFldrNamespace *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
