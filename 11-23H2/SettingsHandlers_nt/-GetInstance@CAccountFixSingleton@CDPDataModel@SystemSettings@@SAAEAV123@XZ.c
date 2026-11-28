/*
 * XREFs of ?GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ @ 0x18009B7C8
 * Callers:
 *     ??0FixMsa@CDPDataModel@SystemSettings@@QEAA@XZ @ 0x18009B5CC (--0FixMsa@CDPDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1FixMsa@CDPDataModel@SystemSettings@@UEAA@XZ @ 0x18009B678 (--1FixMsa@CDPDataModel@SystemSettings@@UEAA@XZ.c)
 *     ?Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18009B750 (-Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     atexit @ 0x18000CE7C (atexit.c)
 *     _Init_thread_footer @ 0x18000FC88 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000FCF0 (_Init_thread_header.c)
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x180052F9C (--0-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ.c)
 */

struct SystemSettings::CDPDataModel::CAccountFixSingleton *SystemSettings::CDPDataModel::CAccountFixSingleton::GetInstance(
        void)
{
  if ( dword_1803963D8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1803963D8);
    if ( dword_1803963D8 == -1 )
    {
      SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>((__int64)&qword_1803963E0);
      qword_1803963E0 = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
      atexit(SystemSettings::CDPDataModel::CAccountFixSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__);
      Init_thread_footer(&dword_1803963D8);
    }
  }
  return (struct SystemSettings::CDPDataModel::CAccountFixSingleton *)&qword_1803963E0;
}
