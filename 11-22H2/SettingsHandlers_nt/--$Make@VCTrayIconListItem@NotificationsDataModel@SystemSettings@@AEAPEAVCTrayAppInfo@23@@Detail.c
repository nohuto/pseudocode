/*
 * XREFs of ??$Make@VCTrayIconListItem@NotificationsDataModel@SystemSettings@@AEAPEAVCTrayAppInfo@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayIconListItem@NotificationsDataModel@SystemSettings@@@12@AEAPEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@Z @ 0x1800BA25C
 * Callers:
 *     ?HandleNotification@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXPEAVCTrayAppInfo@23@@Z @ 0x1800BB7B0 (-HandleNotification@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXPEAVCTrayAppInfo@2.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180024AE0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0CTrayIconListItem@NotificationsDataModel@SystemSettings@@QEAA@PEAVCTrayAppInfo@12@@Z @ 0x1800BA910 (--0CTrayIconListItem@NotificationsDataModel@SystemSettings@@QEAA@PEAVCTrayAppInfo@12@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayIconListItem,SystemSettings::NotificationsDataModel::CTrayAppInfo * &>(
        __int64 *a1,
        struct SystemSettings::NotificationsDataModel::CTrayAppInfo **a2)
{
  void *v4; // rax
  __int64 v5; // rdi
  void *v7; // [rsp+50h] [rbp+18h] BYREF
  void *v8; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v4 = operator new(0x140uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v4;
  v8 = v4;
  if ( v4 )
  {
    v5 = SystemSettings::NotificationsDataModel::CTrayIconListItem::CTrayIconListItem(
           (SystemSettings::NotificationsDataModel::CTrayIconListItem *)v4,
           *a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
    v7 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v7);
  return a1;
}
