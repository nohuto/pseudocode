/*
 * XREFs of ??0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@PEBGI@Z @ 0x1800B4694
 * Callers:
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@@Z @ 0x1800B3DFC (--$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsof.c)
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@AEAY01$$CBG0@Z @ 0x1800B3EB4 (--$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?SendTrayMessage@TrayScaInfo@NotificationsDataModel@SystemSettings@@SA_JI_K_J@Z @ 0x1800B68E8 (-SendTrayMessage@TrayScaInfo@NotificationsDataModel@SystemSettings@@SA_JI_K_J@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::NotificationsDataModel::TrayScaInfo *__fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::TrayScaInfo(
        SystemSettings::NotificationsDataModel::TrayScaInfo *this,
        unsigned __int64 a2,
        int a3,
        char a4,
        struct _GUID *a5,
        const unsigned __int16 *a6,
        unsigned int a7)
{
  int v9; // r14d
  char v11; // di
  struct _GUID v12; // xmm0
  char v13; // al
  __int64 v15; // [rsp+20h] [rbp-58h] BYREF
  int v16; // [rsp+28h] [rbp-50h]
  int v17; // [rsp+2Ch] [rbp-4Ch]
  int *v18; // [rsp+30h] [rbp-48h]
  int v19; // [rsp+38h] [rbp-40h] BYREF
  struct _GUID v20; // [rsp+3Ch] [rbp-3Ch]

  v9 = a2;
  v11 = 1;
  *((_QWORD *)this + 3) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<IInspectable>::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::TrayScaInfo::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *((_DWORD *)this + 8) = v9;
  *((_DWORD *)this + 9) = a3;
  v12 = *a5;
  *(struct _GUID *)((char *)this + 40) = *a5;
  *((_BYTE *)this + 58) = a4;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = a6;
  *((_DWORD *)this + 20) = a7;
  v19 = 2;
  v20 = v12;
  v17 = 0;
  v15 = 4LL;
  v16 = 20;
  v18 = &v19;
  v13 = SystemSettings::NotificationsDataModel::TrayScaInfo::SendTrayMessage((unsigned int)a5, a2, (__int64)&v15);
  *((_BYTE *)this + 56) = v13 & 1;
  if ( (v13 & 2) != 0 || *((_BYTE *)this + 58) )
    v11 = 0;
  *((_BYTE *)this + 57) = v11;
  return this;
}
