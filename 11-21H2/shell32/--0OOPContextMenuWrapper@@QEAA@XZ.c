/*
 * XREFs of ??0OOPContextMenuWrapper@@QEAA@XZ @ 0x180277168
 * Callers:
 *     ??$MakeAndInitialize@VOOPContextMenuWrapper@@V1@AEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVOOPContextMenuWrapper@@AEBU_GUID@@@Z @ 0x180276FC4 (--$MakeAndInitialize@VOOPContextMenuWrapper@@V1@AEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVOOP.c)
 * Callees:
 *     ??0?$unordered_set@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@U?$hash@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@U?$equal_to@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@4@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@4@@std@@QEAA@XZ @ 0x180117488 (--0-$unordered_set@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
OOPContextMenuWrapper *__fastcall OOPContextMenuWrapper::OOPContextMenuWrapper(OOPContextMenuWrapper *this)
{
  *((_DWORD *)this + 9) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IContextMenu,IContextMenu2,IContextMenu3,IShellExtInit>::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IContextMenu,IContextMenu2,IContextMenu3,IShellExtInit>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IContextMenu2,IContextMenu3,IShellExtInit>'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IContextMenu,IContextMenu2,IContextMenu3,IShellExtInit>::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IContextMenu,IContextMenu2,IContextMenu3,IShellExtInit>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellExtInit>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &OOPContextMenuWrapper::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &OOPContextMenuWrapper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IContextMenu2,IContextMenu3,IShellExtInit>'};
  *((_QWORD *)this + 2) = &OOPContextMenuWrapper::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &OOPContextMenuWrapper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellExtInit>'};
  *((_QWORD *)this + 5) = 0LL;
  __0__unordered_set_V__unique_any_t_V__unique_storage_U__resource_policy_PEAUHBITMAP____P6AHPEAX_Z_1_DeleteObject__YAH0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil___wil__U__hash_V__unique_any_t_V__unique_storage_U__resource_policy_PEAUHBITMAP____P6AHPEAX_Z_1_DeleteObject__YAH0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil___wil___std__U__equal_to_V__unique_any_t_V__unique_storage_U__resource_policy_PEAUHBITMAP____P6AHPEAX_Z_1_DeleteObject__YAH0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil___wil___4_V__allocator_V__unique_any_t_V__unique_storage_U__resource_policy_PEAUHBITMAP____P6AHPEAX_Z_1_DeleteObject__YAH0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil___wil___4__std__QEAA_XZ((__int64)this + 48);
  return this;
}
