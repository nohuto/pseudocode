/*
 * XREFs of SHGetUIObjectOf @ 0x180012878
 * Callers:
 *     SHGetAssocKeysForIDList @ 0x180025FC8 (SHGetAssocKeysForIDList.c)
 *     ?EffectFromFileType@@YAKPEAUIDataObject@@@Z @ 0x180058788 (-EffectFromFileType@@YAKPEAUIDataObject@@@Z.c)
 *     ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180072C1C (-_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z @ 0x180262D98 (-_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z.c)
 *     ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180313730 (-_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z @ 0x180439B90 (-InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z.c)
 *     ?_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x18044D8E4 (-_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     ?GetItemObject@CSharePointView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18056B0A0 (-GetItemObject@CSharePointView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHGetUIObjectOfItem @ 0x1800127E4 (SHGetUIObjectOfItem.c)
 *     SHBindToFolderIDListParentEx @ 0x180026F00 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetUIObjectOf(LPCITEMIDLIST pidl, __int64 a2, GUID *a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  __int64 *v9; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  v6 = SHBindToFolderIDListParentEx(
         0LL,
         pidl,
         0LL,
         &GUID_000214e6_0000_0000_c000_000000000046,
         (void **)&v9,
         (LPCITEMIDLIST *)&v8);
  if ( v6 >= 0 )
  {
    v6 = SHGetUIObjectOfItem(v9, v8, 0LL, a3, (__int64)a4);
    (*(void (__fastcall **)(__int64 *))(*v9 + 16))(v9);
  }
  return (unsigned int)v6;
}
