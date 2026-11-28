/*
 * XREFs of ?IsDuplicateItem@CAutoDestItemsList@@QEAA_NPEAUIShellItem@@@Z @ 0x1805E030C
 * Callers:
 *     ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z @ 0x18014CE20 (-_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEB.c)
 * Callees:
 *     ?count@?$_Tree@V?$_Tset_traits@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@$0A@@std@@@std@@QEBA_KAEBV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x18014D3FC (-count@-$_Tree@V-$_Tset_traits@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V-$allo.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x1802466F0 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$?0UIShellItem@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAA@PEAUIShellItem@@@Z @ 0x180387FF8 (--$-0UIShellItem@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAA@PEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CAutoDestItemsList::IsDuplicateItem(CAutoDestItemsList *this, struct IShellItem *a2)
{
  __int64 *v2; // rbx
  bool v3; // bl
  bool result; // al
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)((char *)this + 40);
  Microsoft::WRL::ComPtr<IShellItem>::ComPtr<IShellItem>(&v5, (__int64)a2);
  try
  {
    v3 = std::_Tree<std::_Tset_traits<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>,0>>::count(
           v2,
           (__int64)&v5);
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v5);
    result = v3;
  }
  catch ( ... )
  {
    return 0;
  }
  return result;
}
