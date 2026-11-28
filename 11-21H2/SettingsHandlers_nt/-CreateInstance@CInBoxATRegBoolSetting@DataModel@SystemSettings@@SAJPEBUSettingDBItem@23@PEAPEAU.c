/*
 * XREFs of ?CreateInstance@CInBoxATRegBoolSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180072860
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005AE2C (--0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CInBoxATRegBoolSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CInBoxATRegBoolSetting *v5; // rax
  SystemSettings::DataModel::CInBoxATRegBoolSetting *v6; // rbx
  SystemSettings::DataModel::CInBoxATRegBoolSetting *v7; // rbx

  v4 = -2147024882;
  v5 = (SystemSettings::DataModel::CInBoxATRegBoolSetting *)operator new(
                                                              0xF8uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0xF8uLL);
    v7 = SystemSettings::DataModel::CInBoxATRegBoolSetting::CInBoxATRegBoolSetting(v6);
    if ( v7 )
    {
      if ( a1 )
        *((_QWORD *)v7 + 11) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v7 + 12) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CInBoxATRegBoolSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v7)(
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
    (*(void (__fastcall **)(SystemSettings::DataModel::CInBoxATRegBoolSetting *))(*(_QWORD *)v7 + 16LL))(v7);
  return v4;
}
