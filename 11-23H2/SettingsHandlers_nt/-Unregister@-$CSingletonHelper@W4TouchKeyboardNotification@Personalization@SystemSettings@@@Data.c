/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18016DF2C
 * Callers:
 *     ??1TextInput_InputMethodEditor_Height@Personalization@SystemSettings@@UEAA@XZ @ 0x180161AB4 (--1TextInput_InputMethodEditor_Height@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TextInput_InputMethodEditor_TextSize@Personalization@SystemSettings@@UEAA@XZ @ 0x180161B34 (--1TextInput_InputMethodEditor_TextSize@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TextInput_InputMethodEditor_Title@Personalization@SystemSettings@@UEAA@XZ @ 0x180161BB4 (--1TextInput_InputMethodEditor_Title@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TextInput_PreviewControl@Personalization@SystemSettings@@UEAA@XZ @ 0x180161C34 (--1TextInput_PreviewControl@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TextInput_ThemeList@Personalization@SystemSettings@@UEAA@XZ @ 0x180161D3C (--1TextInput_ThemeList@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TextInput_ThemeListItem@Personalization@SystemSettings@@UEAA@XZ @ 0x180161DC4 (--1TextInput_ThemeListItem@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x180161EDC (--1TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TouchKeyboard_KeyTextSize@Personalization@SystemSettings@@UEAA@XZ @ 0x180161F5C (--1TouchKeyboard_KeyTextSize@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAA@XZ @ 0x180161FDC (--1TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAA@XZ @ 0x180172C08 (--1TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18001203C (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180012AEC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800275F0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x18002784C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::Unregister(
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
  if ( !byte_18038969A && qword_180389680 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180389680, (LPDWORD)&v8);
  v3 = 0;
  EnterCriticalSection(&stru_1803896D0);
  v10 = &stru_1803896D0;
  for ( i = (__int64 *)qword_180389688; i != &qword_180389688; i = (__int64 *)*i )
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
  EnterCriticalSection(&stru_1803896A0);
  v8 = &stru_1803896A0;
  if ( !dword_1803896C8 && (__int64 *)qword_180389688 == &qword_180389688 && !byte_180389700 && dword_180389710 >= 0 )
  {
    v3 = 1;
    byte_180389700 = 1;
    EventW = qword_1803896F8;
    if ( qword_1803896F8
      || (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_1803896F8),
          (qword_1803896F8 = EventW) != 0LL) )
    {
      ResetEvent(EventW);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64 *))(SystemSettings::Personalization::g_touchKeyboardSingleton + 16))(&SystemSettings::Personalization::g_touchKeyboardSingleton);
    byte_18038969A = 0;
    dword_180389710 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_180389708);
    byte_180389700 = 0;
    if ( qword_1803896F8 )
      SetEvent(qword_1803896F8);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
