/*
 * XREFs of ?CreateInstance@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180202770
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180024AE0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x180202128 (--0RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  HPOWERNOTIFY *v5; // rbx
  void *v6; // rax
  __int64 v7; // rdx
  const unsigned __int16 *v8; // r8
  void *v10; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  v5 = 0LL;
  v6 = operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v6;
  if ( v6 )
  {
    v5 = SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::RemoteDesktopSleepHandler(
           (HPOWERNOTIFY *)v6,
           v7,
           v8);
    v10 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v10);
  if ( v5 )
  {
    if ( a1 )
      v5[11] = (HPOWERNOTIFY)*((_QWORD *)a1 + 5);
    v5[12] = a1;
    v4 = (*(__int64 (__fastcall **)(HPOWERNOTIFY *, GUID *, struct SystemSettings::DataModel::ISettingItem **))*v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
  }
  if ( v5 )
    (*((void (__fastcall **)(HPOWERNOTIFY *))*v5 + 2))(v5);
  return v4;
}
