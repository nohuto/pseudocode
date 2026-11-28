/*
 * XREFs of ??$Make@VCCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@@12@XZ @ 0x180161DD8
 * Callers:
 *     ?CreateInstance@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180163230 (-CreateInstance@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@SAJP.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x1801620DC (--0CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection,>(
        __int64 a1)
{
  SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection *)operator new(
                                                                                         0x100uLL,
                                                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::CCorpDeviceManagementEnrollmentCollection(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
