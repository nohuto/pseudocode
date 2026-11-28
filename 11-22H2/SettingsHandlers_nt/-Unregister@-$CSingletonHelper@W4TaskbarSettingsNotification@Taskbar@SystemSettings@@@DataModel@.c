/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801BCD9C
 * Callers:
 *     ??1MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801B9668 (--1MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     ??1ShoulderTap@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801B9704 (--1ShoulderTap@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     ??1ShoulderTapAudio@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801B9784 (--1ShoulderTapAudio@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     ??1TaskbarBadging@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801B9804 (--1TaskbarBadging@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     ??1TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801B9884 (--1TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     ??1TaskbarLocation@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801B9920 (--1TaskbarLocation@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     ??1TaskbarPeople@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801B99BC (--1TaskbarPeople@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     ??1TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801B9A3C (--1TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     ??1TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801B9ABC (--1TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18001203C (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180012AEC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800275F0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x18002784C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // r14
  __int64 *i; // rdi
  __int64 v5; // rcx
  __int64 **v6; // rax
  HANDLE EventW; // rdi
  _RTL_CRITICAL_SECTION *v8; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+58h] [rbp+10h]
  _RTL_CRITICAL_SECTION *v10; // [rsp+60h] [rbp+18h] BYREF

  v9 = a2;
  v8 = a1;
  if ( !byte_18038A27A && qword_18038A260 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18038A260, (LPDWORD)&v8);
  v3 = 0;
  EnterCriticalSection(&stru_18038A2B0);
  v10 = &stru_18038A2B0;
  for ( i = (__int64 *)qword_18038A268; i != &qword_18038A268; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)a2 )
    {
      wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v8, a2 + 3);
      v5 = *i;
      v6 = (__int64 **)i[1];
      if ( *(__int64 **)(*i + 8) != i || *v6 != i )
        __fastfail(3u);
      *v6 = (__int64 *)v5;
      *(_QWORD *)(v5 + 8) = v6;
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v8);
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_18038A280);
  v8 = &stru_18038A280;
  if ( !dword_18038A2A8 && (__int64 *)qword_18038A268 == &qword_18038A268 && !byte_18038A2E0 && dword_18038A2F0 >= 0 )
  {
    v3 = 1;
    byte_18038A2E0 = 1;
    EventW = qword_18038A2D8;
    if ( qword_18038A2D8
      || (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_18038A2D8),
          (qword_18038A2D8 = EventW) != 0LL) )
    {
      ResetEvent(EventW);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64 *))(SystemSettings::Taskbar::g_TaskbarSettingsSingleton + 16))(&SystemSettings::Taskbar::g_TaskbarSettingsSingleton);
    byte_18038A27A = 0;
    dword_18038A2F0 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_18038A2E8);
    byte_18038A2E0 = 0;
    if ( qword_18038A2D8 )
      SetEvent(qword_18038A2D8);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
