/*
 * XREFs of ??$MakeAndInitialize@VCPITRCurrentDiskUsage@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSettingDBItem@23@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z @ 0x1801488C8
 * Callers:
 *     ?CreateInstance@CPITRCurrentDiskUsage@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180149720 (-CreateInstance@CPITRCurrentDiskUsage@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUI.c)
 * Callees:
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EF00 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPITRCurrentDiskUsage@DataModel@SystemSettings@@QEAA@XZ @ 0x180148D68 (--0CPITRCurrentDiskUsage@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CPITRCurrentDiskUsage@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z @ 0x18014C3BC (-RuntimeClassInitialize@CPITRCurrentDiskUsage@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@2.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CPITRCurrentDiskUsage,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::SettingDBItem const * &>(
        _QWORD *a1,
        const struct SystemSettings::DataModel::SettingDBItem **a2)
{
  void *v4; // rax
  int v5; // edi
  SystemSettings::DataModel::CPITRCurrentDiskUsage *v6; // rbx
  void *v8; // [rsp+40h] [rbp+8h] BYREF
  SystemSettings::DataModel::CPITRCurrentDiskUsage *v9; // [rsp+50h] [rbp+18h]
  void *v10; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v4 = operator new(0xF8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  v9 = (SystemSettings::DataModel::CPITRCurrentDiskUsage *)v4;
  if ( v4 )
  {
    v10 = v4;
    v6 = (SystemSettings::DataModel::CPITRCurrentDiskUsage *)SystemSettings::DataModel::CPITRCurrentDiskUsage::CPITRCurrentDiskUsage((SystemSettings::DataModel::CPITRCurrentDiskUsage *)v4);
    v9 = v6;
    v8 = 0LL;
    v5 = SystemSettings::DataModel::CPITRCurrentDiskUsage::RuntimeClassInitialize(v6, *a2);
    if ( v5 >= 0 )
    {
      v5 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CPITRCurrentDiskUsage *, GUID *, _QWORD *))v6)(
             v6,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a1);
      (*(void (__fastcall **)(SystemSettings::DataModel::CPITRCurrentDiskUsage *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    else if ( v6 )
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::CPITRCurrentDiskUsage *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v8);
  return (unsigned int)v5;
}
