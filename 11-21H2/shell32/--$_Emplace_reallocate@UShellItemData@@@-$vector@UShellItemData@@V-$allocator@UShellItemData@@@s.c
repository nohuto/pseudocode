/*
 * XREFs of ??$_Emplace_reallocate@UShellItemData@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@QEAAPEAUShellItemData@@QEAU2@$$QEAU2@@Z @ 0x1804922B4
 * Callers:
 *     ?v_AddItemToDestItemCollection@CAutoDestItemsList@@MEAAJPEAUIShellItem2@@_N@Z @ 0x18049BD00 (-v_AddItemToDestItemCollection@CAutoDestItemsList@@MEAAJPEAUIShellItem2@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006DB30 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x18006DC1C (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@YAPEAUShellItemData@@QEAU1@0PEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x18049245C (--$_Uninitialized_move@PEAUShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@YAPEAUShellIt.c)
 *     ?_Change_array@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAXQEAUShellItemData@@_K1@Z @ 0x18049B570 (-_Change_array@-$vector@UShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@AEAAXQEAUShellI.c)
 */

__int64 *__fastcall std::vector<ShellItemData>::_Emplace_reallocate<ShellItemData>(
        __int64 *a1,
        __int64 a2,
        __int64 **a3)
{
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  SIZE_T size_of; // rax
  __int64 *v12; // rax
  __int64 *v13; // r14
  __int64 *v14; // rdi
  __int64 v15; // rsi
  __int64 *v16; // rax
  __int64 *v17; // rcx
  __int64 *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rsi
  __int64 *v22; // r8
  __int64 v23; // rcx
  __int64 *result; // rax
  __int64 *v25; // [rsp+20h] [rbp-48h]
  __int64 *v26; // [rsp+28h] [rbp-40h]
  void *v27; // [rsp+28h] [rbp-40h]
  __int64 *v28; // [rsp+70h] [rbp+8h] BYREF
  __int64 v29; // [rsp+78h] [rbp+10h]
  unsigned __int64 v30; // [rsp+88h] [rbp+20h]

  v29 = a2;
  v5 = a2 - *a1;
  v6 = (a1[1] - *a1) >> 4;
  v7 = 0xFFFFFFFFFFFFFFFLL;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = (a1[2] - *a1) >> 4;
  v10 = v9 >> 1;
  if ( v9 <= 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v6 + 1;
  }
  v30 = v7;
  size_of = std::_Get_size_of_n<16>(v7);
  v12 = (__int64 *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = v12;
  v26 = v12;
  v14 = (__int64 *)((char *)v12 + (v5 & 0xFFFFFFFFFFFFFFF0uLL));
  try
  {
    v15 = 0LL;
    *v14 = 0LL;
    v14[1] = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    if ( &v28 != a3 )
    {
      v17 = *a3;
      *a3 = 0LL;
      v16 = (__int64 *)*v14;
    }
    v28 = v16;
    *v14 = (__int64)v17;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
    v18 = (__int64 *)(a3 + 1);
    if ( &v28 != a3 + 1 )
    {
      v19 = *v18;
      *v18 = 0LL;
      v15 = v19;
    }
    v28 = (__int64 *)v14[1];
    v14[1] = v15;
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v28);
    v28 = v14;
    v20 = a1[1];
    v21 = v29;
    v22 = v13;
    v23 = *a1;
    if ( v29 != v20 )
    {
      std::_Uninitialized_move<ShellItemData *>(v23, v29, v13);
      v28 = v13;
      v22 = v14 + 2;
      v20 = a1[1];
      v23 = v21;
    }
    std::_Uninitialized_move<ShellItemData *>(v23, v20, v22);
    std::vector<ShellItemData>::_Change_array(a1, v13, v8, v7, v14 + 2, v26);
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<ShellItemData>>(v28, v25);
    std::_Deallocate<16,0>(v27, 16 * v30);
    throw;
  }
  return result;
}
