/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VNavPanePinnedFolderOptionBase@@@WRL@Microsoft@@QEAA@XZ @ 0x180428DD4
 * Callers:
 *     ??$MakeAndInitialize@VNavPaneShowNetworkFolderOption@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180428C8C (--$MakeAndInitialize@VNavPaneShowNetworkFolderOption@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJP.c)
 *     ??$MakeAndInitialize@VNavPaneShowThisPCFolderOption@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180428D30 (--$MakeAndInitialize@VNavPaneShowThisPCFolderOption@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,NavPanePinnedFolderOptionBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,NavPanePinnedFolderOptionBase>(
        __int64 a1)
{
  *(_QWORD *)a1 = &NavPanePinnedFolderOptionBase::`vftable'{for `IRegTreeItem'};
  *(_QWORD *)(a1 + 8) = &NavPanePinnedFolderOptionBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRegTreeItemWithDefault>'};
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 52) = 1;
  *(_QWORD *)a1 = &NavPaneShowNetworkFolderOption::`vftable'{for `IRegTreeItem'};
  *(_QWORD *)(a1 + 8) = &NavPaneShowThisPCFolderOption::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRegTreeItemWithDefault>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
