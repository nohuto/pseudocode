/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@@WRL@Microsoft@@QEAA@XZ @ 0x1804D7814
 * Callers:
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_63a9111c818b37cb53cf2f0e28025807_____lambda_63a9111c818b37cb53cf2f0e28025807__const_&_ @ 0x1804D60D0 (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_63a9111c818b37cb53cf2f0e28025807____.c)
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_e06a986b332aaefa0e130a3c94120dd0_____lambda_e06a986b332aaefa0e130a3c94120dd0__const_&_ @ 0x1804D6160 (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_e06a986b332aaefa0e130a3c94120dd0____.c)
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58_____lambda_fbc298754eb7256a143bd2fe6002cc58__const_&_ @ 0x1804D61F0 (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58____.c)
 *     CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___::CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___ @ 0x1804D7620 (CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___--CDispatchNotification__lambda.c)
 *     CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___::CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___ @ 0x1804D7694 (CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___--CDispatchNotification__lambda.c)
 *     CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___::CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___ @ 0x1804D76F4 (CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___--CDispatchNotification__lambda.c)
 *     CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___::CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___ @ 0x1804D7758 (CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___--CDispatchNotification__lambda.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
