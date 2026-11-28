/*
 * XREFs of ??_GOOPContextMenuWrapper@@UEAAPEAXI@Z @ 0x1802774B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1?$unordered_set@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@U?$hash@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@U?$equal_to@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@4@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@4@@std@@QEAA@XZ @ 0x1801175C0 (--1-$unordered_set@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@.c)
 */

OOPContextMenuWrapper *__fastcall OOPContextMenuWrapper::`scalar deleting destructor'(
        OOPContextMenuWrapper *this,
        char a2)
{
  __1__unordered_set_V__unique_any_t_V__unique_storage_U__resource_policy_PEAUHBITMAP____P6AHPEAX_Z_1_DeleteObject__YAH0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil___wil__U__hash_V__unique_any_t_V__unique_storage_U__resource_policy_PEAUHBITMAP____P6AHPEAX_Z_1_DeleteObject__YAH0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil___wil___std__U__equal_to_V__unique_any_t_V__unique_storage_U__resource_policy_PEAUHBITMAP____P6AHPEAX_Z_1_DeleteObject__YAH0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil___wil___4_V__allocator_V__unique_any_t_V__unique_storage_U__resource_policy_PEAUHBITMAP____P6AHPEAX_Z_1_DeleteObject__YAH0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil___wil___4__std__QEAA_XZ((__int64)this + 48);
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)this + 5);
  *((_DWORD *)this + 9) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
