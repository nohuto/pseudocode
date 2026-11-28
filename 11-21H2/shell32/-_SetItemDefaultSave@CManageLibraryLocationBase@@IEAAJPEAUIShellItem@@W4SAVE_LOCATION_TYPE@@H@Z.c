/*
 * XREFs of ?_SetItemDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x18057E4AC
 * Callers:
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x18057B7AC (-_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x180043EE0 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z @ 0x180579EB4 (-FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIS.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_SetItemDefaultSave(__int64 a1, struct IShellItem *a2, int a3, int a4)
{
  int v7; // ebx
  int ItemInView; // edi
  unsigned int v9; // ebx
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  struct IShellItem *v12; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v14; // [rsp+58h] [rbp-18h] BYREF

  v7 = 0;
  ItemInView = FindItemInView(
                 *(struct IResultsFolderEx **)(a1 + 344),
                 *(struct IFolderView2 **)(a1 + 352),
                 (struct CSaveLocationPropertyBag *)((a1 + 24) & -(__int64)(a1 != 0)),
                 a2,
                 &v12,
                 0LL,
                 &v14);
  if ( !ItemInView )
  {
    ItemInView = GetParentAndChildIDListFromItem(v12, (__int64)&GUID_000214e6_0000_0000_c000_000000000046, &v13, &pv);
    if ( ItemInView >= 0 )
    {
      if ( a4 )
      {
        LOBYTE(v7) = a3 == 1;
        v9 = v14 | (v7 + 1);
      }
      else
      {
        LOBYTE(v7) = a3 == 0;
        v9 = v14 & (v7 + 1);
      }
      v14 = v9;
      ItemInView = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD))(*(_QWORD *)(a1 + 24) + 8LL))(a1 + 24, pv, v9);
      CoTaskMemFree(pv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
  }
  return (unsigned int)ItemInView;
}
