/*
 * XREFs of _lambda_a09f288fb701b6a3bb133eb64dd6b836_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a09f288fb701b6a3bb133eb64dd6b836___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GettingInputAppIdRetryCountMaxReached@AEAU?$atomic@I@std@@@GetDefautInputAppIdAndContinue@TouchKeyboardExperienceTelemetryLogger@@QEAAXAEAU?$atomic@I@std@@@Z
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z
 *     ??1?$test_data_control@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@@tip@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??4?$function@$$A6AJPEBG@Z@std@@QEAAAEAV01@AEBV01@@Z
 *     ??C?$tip_test@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@@tip@@QEAA?AV?$test_data_control@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@@1@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?complete@?$tip_test@U_tip_LoadCustomVDWallpaperWithGesturePerfTest@@@tip@@QEAAXXZ
 *     ?GetInputAppId@TouchKeyboardExperienceManager@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@GetDefautInputAppIdAndContinue@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBG@Z
 *     ?TouchKeyboardExperienceManagerDestroyed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_a09f288fb701b6a3bb133eb64dd6b836_::operator()(Microsoft::WRL::WeakRef *this)
{
  TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue *v2; // r13
  _DWORD *v3; // r8
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  __int64 result; // rax
  __int64 v7; // r14
  volatile __int32 *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned __int16 **v11; // rax
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  const char *v17; // r9
  __int64 *v18; // rcx
  __int64 v19; // rdi
  __int64 (__fastcall *v20)(__int64, __int64 (__fastcall *)(void *), __int64, __int64); // rbx
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // eax
  unsigned int v24; // ebx
  __int64 v25; // rdi
  int v26; // eax
  unsigned int v27; // ebx
  const unsigned __int16 *v28; // rdx
  struct IInspectable *v29; // [rsp+30h] [rbp-C8h] BYREF
  unsigned __int16 **v30; // [rsp+38h] [rbp-C0h] BYREF
  Microsoft::WRL::WeakRef *v31; // [rsp+40h] [rbp-B8h]
  _OWORD v32[3]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+80h] [rbp-78h]
  int v34; // [rsp+88h] [rbp-70h]
  __int64 v35; // [rsp+90h] [rbp-68h]
  __int64 v36[2]; // [rsp+A0h] [rbp-58h] BYREF
  unsigned __int16 *v37[3]; // [rsp+B0h] [rbp-48h] BYREF
  unsigned __int64 v38; // [rsp+C8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v31 = this;
  v2 = (Microsoft::WRL::WeakRef *)((char *)this + 16);
  v3 = (_DWORD *)*((_QWORD *)this + 8);
  if ( *v3 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v32,
      (Microsoft::WRL::WeakRef *)((char *)this + 16),
      (const struct wil::details::StoredCallContextInfo *)(v3 + 10));
  }
  else
  {
    memset(v32, 0, sizeof(v32));
    v33 = 0LL;
    v34 = 0;
    v35 = 0LL;
  }
  v29 = 0LL;
  v4 = Microsoft::WRL::WeakRef::As<IInspectable>(this, &v29);
  v5 = retaddr;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1817LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  }
  if ( !v29 )
  {
    TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDestroyed((__int64)v5);
    TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::Stop(v2, &Buffer);
    *(_BYTE *)(*((_QWORD *)this + 1) + 1012LL) = 0;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v29);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v32);
    return 0LL;
  }
  try
  {
    TouchKeyboardExperienceManager::GetInputAppId(v37);
    v7 = *((_QWORD *)this + 1);
    v8 = (volatile __int32 *)(v7 + 928);
    if ( v37[2] )
    {
      _InterlockedExchange(v8, 0);
      v9 = *(_QWORD *)(v7 + 824);
      if ( v9 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 96LL))(v9);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)(v7 + 824));
      }
      v10 = *((_QWORD *)this + 49);
      if ( v10 )
      {
        v11 = v37;
        if ( v38 >= 8 )
        {
          v11 = (unsigned __int16 **)v37[0];
        }
        v30 = v11;
        v12 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 ***))(*(_QWORD *)v10 + 16LL))(v10, &v30);
        if ( v12 < 0 )
        {
          *(_BYTE *)(v7 + 1012) = 0;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1841LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v12);
        }
      }
      goto LABEL_30;
    }
    if ( (unsigned int)_InterlockedIncrement(v8) > 5 )
    {
      TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::GettingInputAppIdRetryCountMaxReached<std::atomic<unsigned int> &>(
        (__int64)v2,
        (int *)v8);
      v13 = *((_QWORD *)this + 1);
      _InterlockedExchange((volatile __int32 *)(v13 + 928), 0);
      v14 = *(_QWORD *)(v13 + 824);
      if ( v14 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 96LL))(v14);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)(v13 + 824));
      }
      *(_BYTE *)(v13 + 1012) = 0;
      v15 = *tip::tip_test<KeyboardHostingTipTests::_tip_InputAppActivationTest>::operator->(
               (_QWORD *)(v13 + 2176),
               v36);
      v16 = v15 + 198;
      if ( !v15 )
      {
        v16 = 22LL;
      }
      *(_BYTE *)v16 = 1;
      tip::test_data_control<KeyboardHostingTipTests::_tip_InputAppActivationTest>::~test_data_control<KeyboardHostingTipTests::_tip_InputAppActivationTest>(v36);
      tip::tip_test<_tip_LoadCustomVDWallpaperWithGesturePerfTest>::complete((__int64 *)(v13 + 2176));
      std::wstring::_Tidy_deallocate((__int64)v37);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v29);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v32);
      return 2147549183LL;
    }
    v18 = (__int64 *)(v7 + 824);
    if ( !*(_QWORD *)(v7 + 824) )
    {
      v19 = *(_QWORD *)(v7 + 800);
      v20 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(void *), __int64, __int64))(*(_QWORD *)v19 + 144LL);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v18);
      v21 = v20(v19, TouchKeyboardExperienceManager::RetryGettingInputAppIdTimerCallback, v7, v7 + 824);
      v22 = v21;
      if ( v21 < 0 )
      {
        *(_BYTE *)(v7 + 1012) = 0;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1873LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v21);
        std::wstring::_Tidy_deallocate((__int64)v37);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v29);
        wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v32);
        return v22;
      }
      v18 = (__int64 *)(v7 + 824);
    }
    v23 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v18 + 96LL))(*v18);
    v24 = v23;
    if ( v23 >= 0 )
    {
      std::function<long (unsigned short const *)>::operator=(v7 + 864, (__int64)this + 336);
      v25 = *((_QWORD *)this + 1);
      v26 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v25 + 824) + 80LL))(
              *(_QWORD *)(v25 + 824),
              20000000LL,
              0LL);
      v27 = v26;
      if ( v26 >= 0 )
      {
LABEL_30:
        v28 = (const unsigned __int16 *)v37;
        if ( v38 >= 8 )
        {
          v28 = v37[0];
        }
        TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::Stop(v2, v28);
        std::wstring::_Tidy_deallocate((__int64)v37);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v29);
        wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v32);
        return 0LL;
      }
      *(_BYTE *)(v25 + 1012) = 0;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1878LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v26);
      std::wstring::_Tidy_deallocate((__int64)v37);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v29);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v32);
      result = v27;
    }
    else
    {
      *(_BYTE *)(v7 + 1012) = 0;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1876LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v23);
      std::wstring::_Tidy_deallocate((__int64)v37);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v29);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v32);
      result = v24;
    }
  }
  catch ( ... )
  {
    *(_BYTE *)(*((_QWORD *)v31 + 1) + 1012LL) = 0;
    LODWORD(v30) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x760,
                     (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                     v17);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v29);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v32);
    return (unsigned int)v30;
  }
  return result;
}
