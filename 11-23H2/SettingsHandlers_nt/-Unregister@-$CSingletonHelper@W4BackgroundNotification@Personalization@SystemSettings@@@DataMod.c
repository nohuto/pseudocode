/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18011367C
 * Callers:
 *     ??1BackgroundChooseBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x180105FA0 (--1BackgroundChooseBackground@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1BackgroundChooseFit@Personalization@SystemSettings@@UEAA@XZ @ 0x180106140 (--1BackgroundChooseFit@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1BackgroundCustomColors@Personalization@SystemSettings@@UEAA@XZ @ 0x1801062B4 (--1BackgroundCustomColors@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAA@XZ @ 0x180106334 (--1BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAA@XZ @ 0x180106438 (--1BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAA@XZ @ 0x1801064B8 (--1BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1Background_Stickers@Personalization@SystemSettings@@UEAA@XZ @ 0x180106538 (--1Background_Stickers@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1Background_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ @ 0x1801065F8 (--1Background_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1EnableDesktopSpotlightLinkSetting@Personalization@SystemSettings@@UEAA@XZ @ 0x1801066CC (--1EnableDesktopSpotlightLinkSetting@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ @ 0x18011642C (--1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CBackgroundFolderPicker@Personalization@SystemSettings@@UEAA@XZ @ 0x180117D40 (--1CBackgroundFolderPicker@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAA@XZ @ 0x180117DC0 (--1CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CBackgroundSourceManager@Personalization@SystemSettings@@UEAA@XZ @ 0x180117E40 (--1CBackgroundSourceManager@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ @ 0x18015B024 (--1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TextInput_PreviewControl@Personalization@SystemSettings@@UEAA@XZ @ 0x180161C34 (--1TextInput_PreviewControl@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAA@XZ @ 0x180172768 (--1TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B1714 (--1CBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18001203C (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180012AEC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800275F0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x18002784C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Unregister(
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
  if ( !byte_180387B0A && qword_180387AF0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180387AF0, (LPDWORD)&v8);
  v3 = 0;
  EnterCriticalSection(&stru_180387B40);
  v10 = &stru_180387B40;
  for ( i = (__int64 *)qword_180387AF8; i != &qword_180387AF8; i = (__int64 *)*i )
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
  EnterCriticalSection(&stru_180387B10);
  v8 = &stru_180387B10;
  if ( !dword_180387B38 && (__int64 *)qword_180387AF8 == &qword_180387AF8 && !byte_180387B70 && dword_180387B80 >= 0 )
  {
    v3 = 1;
    byte_180387B70 = 1;
    EventW = qword_180387B68;
    if ( qword_180387B68
      || (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_180387B68),
          (qword_180387B68 = EventW) != 0LL) )
    {
      ResetEvent(EventW);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64 *))(SystemSettings::Personalization::g_BackgroundSingleton + 16))(&SystemSettings::Personalization::g_BackgroundSingleton);
    byte_180387B0A = 0;
    dword_180387B80 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_180387B78);
    byte_180387B70 = 0;
    if ( qword_180387B68 )
      SetEvent(qword_180387B68);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
