/*
 * XREFs of ??$Make@VCEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@@12@XZ @ 0x180161F0C
 * Callers:
 *     ?CreateInstance@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentEnrollType@@PEAPEAV123@@Z @ 0x18016339C (-CreateInstance@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentE.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x180162284 (--0CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting,>(
        __int64 *a1)
{
  SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting *)operator new(
                                                                         0x150uLL,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::CEnrollmentProfileSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
