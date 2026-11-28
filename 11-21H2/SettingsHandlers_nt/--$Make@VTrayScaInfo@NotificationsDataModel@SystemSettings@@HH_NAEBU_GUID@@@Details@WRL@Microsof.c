/*
 * XREFs of ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@@Z @ 0x1800B3DFC
 * Callers:
 *     ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B5A94 (-PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@PEBGI@Z @ 0x1800B4694 (--0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@PEBGI@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
        __int64 *a1,
        unsigned int *a2,
        unsigned int *a3,
        bool *a4,
        struct _GUID *a5)
{
  SystemSettings::NotificationsDataModel::TrayScaInfo *v9; // rax
  __int64 v10; // rdi
  struct _GUID v12; // [rsp+40h] [rbp-18h] BYREF

  *a1 = 0LL;
  v9 = (SystemSettings::NotificationsDataModel::TrayScaInfo *)operator new(
                                                                0x58uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v12 = *a5;
    v10 = SystemSettings::NotificationsDataModel::TrayScaInfo::TrayScaInfo(v9, *a2, *a3, *a4, &v12, 0LL, 0);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v10;
  }
  return a1;
}
