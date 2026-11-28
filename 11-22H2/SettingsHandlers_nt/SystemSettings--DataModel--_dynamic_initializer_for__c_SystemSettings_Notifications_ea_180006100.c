/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Notifications_SystemIconList_Touchpad__ @ 0x180006100
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@AEAY01$$CBG0@Z @ 0x1800B7654 (--$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@.c)
 *     ??0CData@SystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@PEAVTrayScaInfo@23@@Z @ 0x1800B7910 (--0CData@SystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@PEAVTrayScaInfo@23@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Notifications_SystemIconList_Touchpad__()
{
  const CHAR *v0; // rdx
  BOOL v1; // eax
  struct SystemSettings::NotificationsDataModel::TrayScaInfo **v2; // rax
  __int64 v3; // rcx
  int v5[2]; // [rsp+40h] [rbp-18h] BYREF
  int v6; // [rsp+60h] [rbp+8h] BYREF
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF
  int v8; // [rsp+70h] [rbp+18h] BYREF
  int v9; // [rsp+78h] [rbp+20h] BYREF

  LODWORD(v7) = 437;
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v1 = SHWindowsPolicy(&POLID_NoSetTaskbar, v0)) )
    LOBYTE(v1) = 1;
  LOBYTE(v6) = v1;
  v8 = 13;
  v9 = 436;
  v2 = (struct SystemSettings::NotificationsDataModel::TrayScaInfo **)Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &,unsigned short const (&)[2],int>(
                                                                        (int)v5,
                                                                        (int)&v9,
                                                                        (int)&v8,
                                                                        (int)&v6,
                                                                        (__int64)&TRAYID_VirtualTouchpad,
                                                                        (unsigned __int16 *)&word_1802EA9A0,
                                                                        (__int64)&v7);
  SystemSettings::NotificationsDataModel::SystemIconListItem::CData::CData(
    (SystemSettings::NotificationsDataModel::SystemIconListItem::CData *)&unk_180383D48,
    *v2);
  v3 = *(_QWORD *)v5;
  if ( *(_QWORD *)v5 )
  {
    *(_QWORD *)v5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Notifications_SystemIconList_Touchpad__);
}
