/*
 * XREFs of ?GetNonFilteredItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180327338
 * Callers:
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ @ 0x1803292BC (-_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ.c)
 *     ?_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803296D0 (-_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x180043EE0 (GetParentAndChildIDListFromItem.c)
 *     SHGetItemFromObject @ 0x1800C5600 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetNonFilteredItem(struct IShellItem *a1, struct IShellItem **a2)
{
  int ParentAndChildIDListFromItem; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h] BYREF
  int v8; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v9[4]; // [rsp+4Ch] [rbp-14h] BYREF

  *a2 = 0LL;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   a1,
                                   (__int64)&GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
                                   &punk,
                                   &pv);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    ParentAndChildIDListFromItem = ((__int64 (__fastcall *)(IUnknown *, LPVOID, int *))punk->lpVtbl[7].QueryInterface)(
                                     punk,
                                     pv,
                                     &v8);
    if ( ParentAndChildIDListFromItem >= 0 )
    {
      if ( v8 == 2 )
      {
        ParentAndChildIDListFromItem = 0;
        if ( ((int (__fastcall *)(IUnknown *, LPVOID, _QWORD, GUID *, __int64 *))punk->lpVtbl[1].Release)(
               punk,
               pv,
               0LL,
               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               &v7) < 0 )
          goto LABEL_9;
        if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 72LL))(v7, v9) >= 0 && (v9[0] & 1) != 0 )
          ParentAndChildIDListFromItem = -2147467259;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        if ( ParentAndChildIDListFromItem >= 0 )
LABEL_9:
          ParentAndChildIDListFromItem = SHGetItemFromObject(
                                           punk,
                                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                           (void **)a2);
      }
      else
      {
        ParentAndChildIDListFromItem = -2147467259;
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    CoTaskMemFree(pv);
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
