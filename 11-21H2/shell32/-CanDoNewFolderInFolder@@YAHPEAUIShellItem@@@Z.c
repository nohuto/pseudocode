/*
 * XREFs of ?CanDoNewFolderInFolder@@YAHPEAUIShellItem@@@Z @ 0x18000FA38
 * Callers:
 *     CanDoNewFolderInFolderFromSite @ 0x18000FB58 (CanDoNewFolderInFolderFromSite.c)
 *     CanDoNewFolderInFolderIDList @ 0x18059DEFC (CanDoNewFolderInFolderIDList.c)
 * Callees:
 *     ?DoesTopViewSupportNewFolders@@YAHPEAUIShellItem@@@Z @ 0x18004DE78 (-DoesTopViewSupportNewFolders@@YAHPEAUIShellItem@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CanDoNewFolderInFolder(struct IShellItem *a1)
{
  unsigned int v2; // edi
  BOOL v4; // ebx
  int v5; // [rsp+50h] [rbp+8h] BYREF
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFViewObject,
         &GUID_24d16ee5_10f5_4de3_8766_d23779ba7a6d,
         &v6) < 0
    || (v4 = (*(__int64 (__fastcall **)(__int64, const WCHAR *))(*(_QWORD *)v6 + 24LL))(v6, L"Folder") == 0,
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6),
        v4) )
  {
    if ( (unsigned int)DoesTopViewSupportNewFolders(a1)
      && ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
           a1,
           0LL,
           &BHID_Transfer,
           &GUID_48addd32_3ca5_4124_abe3_b5a72531b207,
           &v7) >= 0 )
    {
      if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 262152LL, &v5) >= 0
        && v5 == 8 )
      {
        v2 = 1;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v2;
}
