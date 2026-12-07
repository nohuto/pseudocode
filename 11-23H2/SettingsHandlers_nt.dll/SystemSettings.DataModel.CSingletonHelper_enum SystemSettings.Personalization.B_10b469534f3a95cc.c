/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 * Callers:
 *     ??1Background_Stickers@Personalization@SystemSettings@@UEAA@XZ
 *     ??1Background_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ
 *     ??1BackgroundChooseBackground@Personalization@SystemSettings@@UEAA@XZ
 *     ??1BackgroundChooseFit@Personalization@SystemSettings@@UEAA@XZ
 *     ??1BackgroundCustomColors@Personalization@SystemSettings@@UEAA@XZ
 *     ??1BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAA@XZ
 *     ??1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ
 *     ??1BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAA@XZ
 *     ??1BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAA@XZ
 *     ??1CBackgroundFolderPicker@Personalization@SystemSettings@@UEAA@XZ
 *     ??1CBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAA@XZ
 *     ??1CBackgroundSourceManager@Personalization@SystemSettings@@UEAA@XZ
 *     ??1EnableDesktopSpotlightLinkSetting@Personalization@SystemSettings@@UEAA@XZ
 *     ??1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ
 *     ??1TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAA@XZ
 *     ??1TextInput_PreviewControl@Personalization@SystemSettings@@UEAA@XZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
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
  {
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180387AF0, (LPDWORD)&v8);
  }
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
      {
        __fastfail(3u);
      }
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
    {
      SetEvent(qword_180387B68);
    }
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
