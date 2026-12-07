/*
 * XREFs of ?_DeleteItemByIDList@CMergedFolder@@EEAAJPEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DisplayNameOfW
 */

__int64 __fastcall CMergedFolder::_DeleteItemByIDList(CMergedFolder *this, const struct _ITEMID_CHILD *a2)
{
  int v2; // ebx
  __int64 *v3; // rdi
  LPVOID pv; // [rsp+40h] [rbp-238h] BYREF
  struct CMergedFldrNamespace *v6; // [rsp+48h] [rbp-230h] BYREF
  WCHAR v7[264]; // [rsp+50h] [rbp-228h] BYREF

  v2 = CMergedFolder::_NamespaceForItem(this, a2, 256, 256, 0LL, (struct _ITEMID_CHILD **)&pv, &v6, 0);
  if ( v2 >= 0 )
  {
    v3 = (__int64 *)v6;
    v2 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct CMergedFldrNamespace **))v6)(
           *(_QWORD *)v6,
           &GUID_0000000b_0000_0000_c000_000000000046,
           &v6);
    if ( v2 >= 0 )
    {
      v2 = DisplayNameOfW(*v3, (const ITEMIDLIST *)pv, 32769LL, v7, 0x104u);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(struct CMergedFldrNamespace *, WCHAR *))(*(_QWORD *)v6 + 96LL))(v6, v7);
      }
      (*(void (__fastcall **)(struct CMergedFldrNamespace *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v2;
}
