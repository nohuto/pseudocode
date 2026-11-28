/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Notifications_SystemIconList_PenWorkspace__ @ 0x180006010
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@AEAY01$$CBG0@Z @ 0x1800B7654 (--$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@.c)
 *     ??0CData@SystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@PEAVTrayScaInfo@23@@Z @ 0x1800B7910 (--0CData@SystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@PEAVTrayScaInfo@23@@Z.c)
 *     IsPenWorkspaceAllowed @ 0x1800B85F0 (IsPenWorkspaceAllowed.c)
 *     IsWindowsInkWorkspaceEnabled @ 0x1800B867C (IsWindowsInkWorkspaceEnabled.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Notifications_SystemIconList_PenWorkspace__()
{
  const CHAR *v0; // rdx
  bool v1; // al
  struct SystemSettings::NotificationsDataModel::TrayScaInfo **v2; // rax
  __int64 v3; // rcx
  int v5[2]; // [rsp+40h] [rbp-18h] BYREF
  int v6; // [rsp+60h] [rbp+8h] BYREF
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF
  int v8; // [rsp+70h] [rbp+18h] BYREF
  int v9; // [rsp+78h] [rbp+20h] BYREF

  LODWORD(v7) = 435;
  v1 = SHRestricted(REST_NOTRAYITEMSDISPLAY)
    || SHWindowsPolicy(&POLID_NoSetTaskbar, v0)
    || !(unsigned __int8)IsPenWorkspaceAllowed()
    || !(unsigned __int8)IsWindowsInkWorkspaceEnabled();
  LOBYTE(v6) = v1;
  v8 = 12;
  v9 = 433;
  v2 = (struct SystemSettings::NotificationsDataModel::TrayScaInfo **)Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &,unsigned short const (&)[2],int>(
                                                                        (int)v5,
                                                                        (int)&v9,
                                                                        (int)&v8,
                                                                        (int)&v6,
                                                                        (__int64)&TRAYID_PenWorkspace,
                                                                        (unsigned __int16 *)&word_1802EA99C,
                                                                        (__int64)&v7);
  SystemSettings::NotificationsDataModel::SystemIconListItem::CData::CData(
    (SystemSettings::NotificationsDataModel::SystemIconListItem::CData *)&unk_180383F08,
    *v2);
  v3 = *(_QWORD *)v5;
  if ( *(_QWORD *)v5 )
  {
    *(_QWORD *)v5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Notifications_SystemIconList_PenWorkspace__);
}
