/*
 * XREFs of ?CreateInstance@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@KAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801505E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EF00 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAA@XZ @ 0x18014FEFC (--0CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu *v5; // rbx
  void *v6; // rax
  void *v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  v5 = 0LL;
  v6 = operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v6;
  if ( v6 )
  {
    v5 = SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::CRestorePCSettingsUserInitiatedIpu((SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu *)v6);
    v8 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v8);
  if ( v5 )
  {
    if ( a1 )
      *((_QWORD *)v5 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
  }
  if ( v5 )
    (*(void (__fastcall **)(SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu *))(*(_QWORD *)v5 + 16LL))(v5);
  return v4;
}
