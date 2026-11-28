/*
 * XREFs of ?IsDuplicateItem@CAutoDestItemsList@@QEAA_NPEAUIShellItem@@@Z @ 0x1805E0C1C
 * Callers:
 *     ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z @ 0x18014C610 (-_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEB.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FE_PDDLI@@@details@wil@@QEAA_NXZ @ 0x180124A88 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FE_PDDLI@@@details@wil@@QEAA_NXZ.c)
 *     ?count@?$_Tree@V?$_Tset_traits@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@$0A@@std@@@std@@QEBA_KAEBV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x18014CBEC (-count@-$_Tree@V-$_Tset_traits@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V-$allo.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x180246630 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$?0UIShellItem@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAA@PEAUIShellItem@@@Z @ 0x180388818 (--$-0UIShellItem@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?GetItemByIndex@CAutoDestItemsList@@QEAAJIPEAPEAUIShellItem@@@Z @ 0x1805DFCA0 (-GetItemByIndex@CAutoDestItemsList@@QEAAJIPEAPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall CAutoDestItemsList::IsDuplicateItem(CAutoDestItemsList *this, struct IShellItem *a2)
{
  bool v4; // bl
  char result; // al
  __int64 v6; // rbx
  unsigned int v7; // edi
  struct IShellItem *v8; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+38h] [rbp-30h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FE_PDDLI>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FE_PDDLI>::GetImpl'::`2'::impl) )
  {
    Microsoft::WRL::ComPtr<IShellItem>::ComPtr<IShellItem>((__int64 *)&v8, (__int64)a2);
    try
    {
      v4 = std::_Tree<std::_Tset_traits<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>,0>>::count(
             (__int64 *)this + 5,
             (__int64)&v8);
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&v8);
      result = v4;
    }
    catch ( ... )
    {
      return 0;
    }
  }
  else
  {
    v6 = (__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 2)) >> 5;
    v7 = 0;
    if ( (_DWORD)v6 )
    {
      while ( 1 )
      {
        v8 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
        if ( (int)CAutoDestItemsList::GetItemByIndex(this, v7, &v8) >= 0
          && ((int (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, int *))v8->lpVtbl->Compare)(
               v8,
               a2,
               805306368LL,
               &v9) >= 0
          && !v9 )
        {
          break;
        }
        Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&v8);
        if ( ++v7 >= (unsigned int)v6 )
          return 0;
      }
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&v8);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}
