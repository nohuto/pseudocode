/*
 * XREFs of ?GetInstance@ATRunningStateSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1800E05C4
 * Callers:
 *     ??0CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800DF138 (--0CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800DF5C8 (--1CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800DFBF0 (-DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     atexit @ 0x18005E12C (atexit.c)
 *     _Init_thread_footer @ 0x180061348 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800613B0 (_Init_thread_header.c)
 *     ??0?$CSingletonHelper@W4InboxATSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800DEC9C (--0-$CSingletonHelper@W4InboxATSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEA.c)
 */

// Hidden C++ exception states: #wind=1
struct SystemSettings::DataModel::ATRunningStateSingletonHelper *SystemSettings::DataModel::ATRunningStateSingletonHelper::GetInstance(
        void)
{
  if ( dword_18040E3B8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_18040E3B8);
    if ( dword_18040E3B8 == -1 )
    {
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>();
      qword_18040E3C0 = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
      atexit(SystemSettings::DataModel::ATRunningStateSingletonHelper::GetInstance_::_2_::_dynamic_atexit_destructor_for__s_instance__);
      Init_thread_footer(&dword_18040E3B8);
    }
  }
  return (struct SystemSettings::DataModel::ATRunningStateSingletonHelper *)&qword_18040E3C0;
}
