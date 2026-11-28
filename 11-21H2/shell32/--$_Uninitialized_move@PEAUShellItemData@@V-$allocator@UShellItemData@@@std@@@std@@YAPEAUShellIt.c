/*
 * XREFs of ??$_Uninitialized_move@PEAUShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@YAPEAUShellItemData@@QEAU1@0PEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x18049245C
 * Callers:
 *     ??$_Emplace_reallocate@UShellItemData@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@QEAAPEAUShellItemData@@QEAU2@$$QEAU2@@Z @ 0x1804922B4 (--$_Emplace_reallocate@UShellItemData@@@-$vector@UShellItemData@@V-$allocator@UShellItemData@@@s.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_Destroy_range@V?$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x1804921C8 (--$_Destroy_range@V-$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV-$all.c)
 */

__int64 *__fastcall std::_Uninitialized_move<ShellItemData *>(__int64 *a1, __int64 *a2, __int64 *a3)
{
  __int64 *v3; // rbx
  signed __int64 v5; // rdi
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 *v10; // rax
  __int64 v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = a3;
  if ( a1 != a2 )
  {
    v5 = (char *)a1 - (char *)a3;
    do
    {
      *v3 = 0LL;
      v6 = (__int64 *)((char *)v3 + v5);
      v3[1] = 0LL;
      v7 = 0LL;
      v8 = 0LL;
      if ( v12 != (__int64 *)((char *)v3 + v5) )
      {
        v7 = *v6;
        *v6 = 0LL;
        v8 = *v3;
      }
      *v3 = v7;
      v12[0] = v8;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v12);
      v9 = 0LL;
      v10 = (__int64 *)((char *)v3 + v5 + 8);
      if ( v12 != v10 )
      {
        v9 = *v10;
        *v10 = 0LL;
      }
      v12[0] = v3[1];
      v3[1] = v9;
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(v12);
      v3 += 2;
    }
    while ( (__int64 *)((char *)v3 + v5) != a2 );
  }
  std::_Destroy_range<std::allocator<ShellItemData>>(v3, v3);
  return v3;
}
