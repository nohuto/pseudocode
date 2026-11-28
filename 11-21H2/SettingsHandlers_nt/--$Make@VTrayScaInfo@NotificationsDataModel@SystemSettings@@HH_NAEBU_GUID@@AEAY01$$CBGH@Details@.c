/*
 * XREFs of ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@AEAY01$$CBG0@Z @ 0x1800B3EB4
 * Callers:
 *     ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B5A94 (-PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@PEBGI@Z @ 0x1800B4694 (--0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@PEBGI@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &,unsigned short const (&)[2],int>(
        __int64 *a1,
        unsigned int *a2,
        unsigned int *a3,
        bool *a4,
        struct _GUID *a5,
        unsigned __int16 *a6,
        unsigned int *a7)
{
  SystemSettings::NotificationsDataModel::TrayScaInfo *v11; // rax
  unsigned int v12; // r11d
  __int64 v13; // rdi
  struct _GUID v15; // [rsp+40h] [rbp-18h] BYREF

  *a1 = 0LL;
  v11 = (SystemSettings::NotificationsDataModel::TrayScaInfo *)operator new(
                                                                 0x58uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
  {
    v12 = *a7;
    v15 = *a5;
    v13 = SystemSettings::NotificationsDataModel::TrayScaInfo::TrayScaInfo(v11, *a2, *a3, *a4, &v15, a6, v12);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v13;
  }
  return a1;
}
