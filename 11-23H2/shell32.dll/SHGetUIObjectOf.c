/*
 * XREFs of SHGetUIObjectOf
 * Callers:
 *     ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z
 *     ?_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z
 *     ?_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z
 *     ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?EffectFromFileType@@YAKPEAUIDataObject@@@Z
 *     ?GetItemObject@CSharePointView@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z
 *     SHGetAssocKeysForIDList
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHBindToFolderIDListParentEx
 *     SHGetUIObjectOfItem
 */

__int64 __fastcall SHGetUIObjectOf(LPCITEMIDLIST pidl, __int64 a2, struct _GUID *a3, _QWORD *a4)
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
