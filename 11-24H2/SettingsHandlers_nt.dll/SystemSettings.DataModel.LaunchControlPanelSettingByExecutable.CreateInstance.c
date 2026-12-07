/*
 * XREFs of ?CreateInstance@LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::LaunchControlPanelSettingByExecutable::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *v5; // rbx
  void *v6; // rax
  void *v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  v5 = 0LL;
  v6 = operator new(216LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v6;
  if ( v6 )
  {
    v5 = SystemSettings::DataModel::LaunchControlPanelSettingByExecutable::LaunchControlPanelSettingByExecutable((SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *)v6);
    v8 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v8);
  if ( v5 )
  {
    if ( a1 )
    {
      *((_QWORD *)v5 + 11) = *((_QWORD *)a1 + 5);
    }
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}
