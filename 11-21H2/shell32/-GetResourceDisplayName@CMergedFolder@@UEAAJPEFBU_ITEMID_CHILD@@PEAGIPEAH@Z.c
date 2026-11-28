/*
 * XREFs of ?GetResourceDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z @ 0x1803D55D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1803D9050 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 */

__int64 __fastcall CMergedFolder::GetResourceDisplayName(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5)
{
  int v7; // ebx
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  struct CMergedFldrNamespace *v10; // [rsp+48h] [rbp-40h] BYREF

  v7 = CMergedFolder::_NamespaceForItem(
         (CMergedFolder *)((char *)this - 64),
         a2,
         0x100u,
         0x100u,
         0LL,
         (struct _ITEMID_CHILD **)&pv,
         &v10,
         0);
  if ( v7 >= 0 )
  {
    v7 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct CMergedFldrNamespace **))v10)(
           *(_QWORD *)v10,
           &GUID_2536f9ac_2876_408a_9adf_1fe1c14c0e7f,
           &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(struct CMergedFldrNamespace *, LPVOID, unsigned __int16 *, _QWORD, int *))(*(_QWORD *)v10 + 24LL))(
             v10,
             pv,
             a3,
             a4,
             a5);
      (*(void (__fastcall **)(struct CMergedFldrNamespace *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v7;
}
