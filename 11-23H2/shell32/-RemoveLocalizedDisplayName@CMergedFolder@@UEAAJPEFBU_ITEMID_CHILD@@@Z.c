/*
 * XREFs of ?RemoveLocalizedDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x180456070
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1804588EC (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 */

__int64 __fastcall CMergedFolder::RemoveLocalizedDisplayName(CMergedFolder *this, const struct _ITEMID_CHILD *a2)
{
  int v2; // ebx
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  struct CMergedFldrNamespace *v5; // [rsp+48h] [rbp-20h] BYREF

  v2 = CMergedFolder::_NamespaceForItem(
         (CMergedFolder *)((char *)this - 64),
         a2,
         0x100u,
         0x100u,
         0LL,
         (struct _ITEMID_CHILD **)&pv,
         &v5,
         0);
  if ( v2 >= 0 )
  {
    v2 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct CMergedFldrNamespace **))v5)(
           *(_QWORD *)v5,
           &GUID_2536f9ac_2876_408a_9adf_1fe1c14c0e7f,
           &v5);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(struct CMergedFldrNamespace *, LPVOID))(*(_QWORD *)v5 + 56LL))(v5, pv);
      (*(void (__fastcall **)(struct CMergedFldrNamespace *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v2;
}
