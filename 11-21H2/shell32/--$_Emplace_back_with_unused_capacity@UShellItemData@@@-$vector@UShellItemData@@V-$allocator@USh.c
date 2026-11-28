/*
 * XREFs of ??$_Emplace_back_with_unused_capacity@UShellItemData@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAAEAUShellItemData@@$$QEAU2@@Z @ 0x18049220C
 * Callers:
 *     ?v_AddItemToDestItemCollection@CAutoDestItemsList@@MEAAJPEAUIShellItem2@@_N@Z @ 0x18049BD00 (-v_AddItemToDestItemCollection@CAutoDestItemsList@@MEAAJPEAUIShellItem2@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall std::vector<ShellItemData>::_Emplace_back_with_unused_capacity<ShellItemData>(
        __int64 a1,
        __int64 *a2)
{
  __int64 *v2; // rdi
  __int64 v3; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 *v8; // rsi
  __int64 v9; // rax
  __int64 result; // rax
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v3 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  *v2 = 0LL;
  v2[1] = 0LL;
  if ( &v11 != a2 )
  {
    v7 = *a2;
    *a2 = 0LL;
    v6 = *v2;
  }
  *v2 = v7;
  v11 = v6;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  v8 = a2 + 1;
  if ( &v11 != v8 )
  {
    v9 = *v8;
    *v8 = 0LL;
    v3 = v9;
  }
  v11 = v2[1];
  v2[1] = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v11);
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 16;
  return result;
}
