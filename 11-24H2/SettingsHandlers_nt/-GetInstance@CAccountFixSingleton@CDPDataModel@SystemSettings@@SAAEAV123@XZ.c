/*
 * XREFs of ?GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ @ 0x1800FAC68
 * Callers:
 *     ??0FixMsa@CDPDataModel@SystemSettings@@QEAA@XZ @ 0x1800FAA78 (--0FixMsa@CDPDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1FixMsa@CDPDataModel@SystemSettings@@UEAA@XZ @ 0x1800FAB1C (--1FixMsa@CDPDataModel@SystemSettings@@UEAA@XZ.c)
 *     ?Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800FABF0 (-Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18003F928 (--0-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemS.c)
 *     atexit @ 0x18005E12C (atexit.c)
 *     _Init_thread_footer @ 0x180061348 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800613B0 (_Init_thread_header.c)
 */

// Hidden C++ exception states: #wind=1
struct SystemSettings::CDPDataModel::CAccountFixSingleton *SystemSettings::CDPDataModel::CAccountFixSingleton::GetInstance(
        void)
{
  if ( dword_18040E560 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_18040E560);
    if ( dword_18040E560 == -1 )
    {
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>((__int64)&qword_18040E570);
      qword_18040E570 = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
      atexit(SystemSettings::CDPDataModel::CAccountFixSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__);
      Init_thread_footer(&dword_18040E560);
    }
  }
  return (struct SystemSettings::CDPDataModel::CAccountFixSingleton *)&qword_18040E570;
}
