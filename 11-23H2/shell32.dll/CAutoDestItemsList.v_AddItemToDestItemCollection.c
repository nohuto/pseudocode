/*
 * XREFs of ?v_AddItemToDestItemCollection@CAutoDestItemsList@@MEAAJPEAUIShellItem2@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAA@PEAUIShellItem2@@@Z
 *     ??$_Emplace_reallocate@UShellItemData@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@QEAAPEAUShellItemData@@QEAU2@$$QEAU2@@Z
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z
 *     ??0ShellItemData@@QEAA@$$QEAU0@@Z
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAutoDestItemsList::v_AddItemToDestItemCollection(CAutoDestItemsList *this, struct IShellItem2 *a2)
{
  const char *v4; // r9
  __int64 result; // rax
  struct IShellItem v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  int v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+34h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v6.lpVtbl = (struct IShellItemVtbl *)a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v6);
  try
  {
    v7 = 0LL;
    v8 = 0;
    v9 = 0LL;
    if ( *((_QWORD *)this + 3) == *((_QWORD *)this + 4) )
    {
      std::vector<ShellItemData>::_Emplace_reallocate<ShellItemData>(
        (__int64 *)this + 2,
        *((_QWORD *)this + 3),
        (__int64)&v6);
    }
    else
    {
      ShellItemData::ShellItemData(*((_QWORD *)this + 3), (__int64)&v6);
      *((_QWORD *)this + 3) += 32LL;
    }
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v7);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
    Microsoft::WRL::ComPtr<IShellItem>::ComPtr<IShellItem>(&v11, (__int64)a2);
    std::_Tree<std::_Tset_traits<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>,0>>::insert<0,0>(
      (__int64 *)this + 5,
      (__int64)&v6,
      &v11);
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v11);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x182,
                           (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
                           v4);
  }
  return result;
}
