/*
 * XREFs of ?CreateInstance@CFirstDayOfWeekSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800D8390
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFirstDayOfWeekSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D7990 (--0CFirstDayOfWeekSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFirstDayOfWeekSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CFirstDayOfWeekSetting *v5; // rax
  SystemSettings::DataModel::CFirstDayOfWeekSetting *v6; // rbx
  SystemSettings::DataModel::CFirstDayOfWeekSetting *v7; // rbx

  v4 = -2147024882;
  v5 = (SystemSettings::DataModel::CFirstDayOfWeekSetting *)operator new(
                                                              0x130uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x130uLL);
    v7 = SystemSettings::DataModel::CFirstDayOfWeekSetting::CFirstDayOfWeekSetting(v6);
    if ( v7 )
    {
      if ( a1 )
        *((_QWORD *)v7 + 11) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v7 + 12) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CFirstDayOfWeekSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v7)(
             v7,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
    }
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
    (*(void (__fastcall **)(SystemSettings::DataModel::CFirstDayOfWeekSetting *))(*(_QWORD *)v7 + 16LL))(v7);
  return v4;
}
