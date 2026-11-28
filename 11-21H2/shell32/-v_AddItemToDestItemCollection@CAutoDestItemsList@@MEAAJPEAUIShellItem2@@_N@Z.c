/*
 * XREFs of ?v_AddItemToDestItemCollection@CAutoDestItemsList@@MEAAJPEAUIShellItem2@@_N@Z @ 0x18049BD00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_Emplace_back_with_unused_capacity@UShellItemData@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAAEAUShellItemData@@$$QEAU2@@Z @ 0x18049220C (--$_Emplace_back_with_unused_capacity@UShellItemData@@@-$vector@UShellItemData@@V-$allocator@USh.c)
 *     ??$_Emplace_reallocate@UShellItemData@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@QEAAPEAUShellItemData@@QEAU2@$$QEAU2@@Z @ 0x1804922B4 (--$_Emplace_reallocate@UShellItemData@@@-$vector@UShellItemData@@V-$allocator@UShellItemData@@@s.c)
 *     ??0ShellItemData@@QEAA@PEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x180492580 (--0ShellItemData@@QEAA@PEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoDestItemsList::v_AddItemToDestItemCollection(CAutoDestItemsList *this, struct IShellItem *a2)
{
  __int64 **v3; // rax
  __int64 v4; // rdx
  __int64 *v5; // rcx
  const char *v6; // r9
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (__int64 **)ShellItemData::ShellItemData((ShellItemData *)&v8, a2, 0LL);
  try
  {
    v4 = *((_QWORD *)this + 3);
    v5 = (__int64 *)((char *)this + 16);
    if ( v4 == *((_QWORD *)this + 4) )
      std::vector<ShellItemData>::_Emplace_reallocate<ShellItemData>(v5, v4, v3);
    else
      std::vector<ShellItemData>::_Emplace_back_with_unused_capacity<ShellItemData>((__int64)v5, (__int64 *)v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v9);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x118,
                           (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
                           v6);
  }
  return result;
}
