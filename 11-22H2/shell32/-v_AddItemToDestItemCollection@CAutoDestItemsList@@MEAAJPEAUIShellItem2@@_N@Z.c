/*
 * XREFs of ?v_AddItemToDestItemCollection@CAutoDestItemsList@@MEAAJPEAUIShellItem2@@_N@Z @ 0x18052E920
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006927C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAA@PEAUIShellItem2@@@Z @ 0x180123760 (--$-0UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAA@PEAUIShellItem2@@@Z.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x180123A40 (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemComp.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FE_PDDLI@@@details@wil@@QEAA_NXZ @ 0x180124A88 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FE_PDDLI@@@details@wil@@QEAA_NXZ.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x180246630 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$_Emplace_reallocate@UShellItemData@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@QEAAPEAUShellItemData@@QEAU2@$$QEAU2@@Z @ 0x1805243B4 (--$_Emplace_reallocate@UShellItemData@@@-$vector@UShellItemData@@V-$allocator@UShellItemData@@@s.c)
 *     ??0ShellItemData@@QEAA@$$QEAU0@@Z @ 0x180524BE4 (--0ShellItemData@@QEAA@$$QEAU0@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAutoDestItemsList::v_AddItemToDestItemCollection(CAutoDestItemsList *this, struct IShellItem2 *a2)
{
  const char *v4; // r9
  __int64 result; // rax
  struct IShellItem2 *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  int v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+34h] [rbp-14h]
  int v10; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v6 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v6);
  try
  {
    v7 = 0LL;
    v8 = 0;
    v9 = 0;
    v10 = 0;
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
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FE_PDDLI>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FE_PDDLI>::GetImpl'::`2'::impl) )
    {
      Microsoft::WRL::ComPtr<IShellItem>::ComPtr<IShellItem>(&v12, (__int64)a2);
      std::_Tree<std::_Tset_traits<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>,0>>::insert<0,0>(
        (__int64 *)this + 5,
        (__int64)&v6,
        &v12);
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v12);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x189,
                           (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
                           v4);
  }
  return result;
}
