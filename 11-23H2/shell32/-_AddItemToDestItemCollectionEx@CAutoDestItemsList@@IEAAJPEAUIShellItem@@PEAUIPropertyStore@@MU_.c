/*
 * XREFs of ?_AddItemToDestItemCollectionEx@CAutoDestItemsList@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@MU_FILETIME@@@Z @ 0x1805E089C
 * Callers:
 *     ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z @ 0x18014CE20 (-_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEB.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x1801250A0 (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemComp.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x1802466F0 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$?0UIShellItem@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAA@PEAUIShellItem@@@Z @ 0x180387FF8 (--$-0UIShellItem@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??$_Emplace_back_with_unused_capacity@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAA?A_TAEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@Z @ 0x1805DE308 (--$_Emplace_back_with_unused_capacity@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIM.c)
 *     ??$_Emplace_reallocate@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@QEAAPEAUShellItemData@@QEAU2@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@Z @ 0x1805DE3A0 (--$_Emplace_reallocate@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@-$vector@US.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall CAutoDestItemsList::_AddItemToDestItemCollectionEx(
        CAutoDestItemsList *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3,
        float a4,
        struct _FILETIME a5)
{
  __int64 *v6; // rcx
  __int64 v7; // rdx
  struct IPropertyStore *v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10[2]; // [rsp+38h] [rbp-20h] BYREF
  struct IShellItem *v11; // [rsp+68h] [rbp+10h] BYREF
  float v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = a4;
  v11 = a2;
  v9 = a3;
  v10[0] = (__int64)a5;
  v6 = (__int64 *)((char *)this + 16);
  v7 = *((_QWORD *)this + 3);
  if ( v7 == *((_QWORD *)this + 4) )
    std::vector<ShellItemData>::_Emplace_reallocate<IShellItem * &,IPropertyStore * &,float &,_FILETIME &>(
      v6,
      v7,
      (__int64 *)&v11,
      (__int64 *)&v9,
      (int *)&v12,
      v10);
  else
    std::vector<ShellItemData>::_Emplace_back_with_unused_capacity<IShellItem * &,IPropertyStore * &,float &,_FILETIME &>(
      (__int64)v6,
      &v11,
      (__int64 *)&v9,
      (int *)&v12,
      v10);
  Microsoft::WRL::ComPtr<IShellItem>::ComPtr<IShellItem>((__int64 *)&v9, (__int64)v11);
  std::_Tree<std::_Tset_traits<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>,0>>::insert<0,0>(
    (__int64 *)this + 5,
    (__int64)v10,
    &v9);
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&v9);
  return 0LL;
}
