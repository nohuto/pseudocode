/*
 * XREFs of ?SetLocalizedDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z @ 0x180456160
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1804588EC (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 */

__int64 __fastcall CMergedFolder::SetLocalizedDisplayName(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        const unsigned __int16 *a3)
{
  int v4; // ebx
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  struct CMergedFldrNamespace *v7; // [rsp+48h] [rbp-20h] BYREF

  v4 = CMergedFolder::_NamespaceForItem(
         (CMergedFolder *)((char *)this - 64),
         a2,
         0x100u,
         0x100u,
         0LL,
         (struct _ITEMID_CHILD **)&pv,
         &v7,
         0);
  if ( v4 >= 0 )
  {
    v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct CMergedFldrNamespace **))v7)(
           *(_QWORD *)v7,
           &GUID_2536f9ac_2876_408a_9adf_1fe1c14c0e7f,
           &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(struct CMergedFldrNamespace *, LPVOID, const unsigned __int16 *))(*(_QWORD *)v7 + 48LL))(
             v7,
             pv,
             a3);
      (*(void (__fastcall **)(struct CMergedFldrNamespace *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v4;
}
