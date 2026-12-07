/*
 * XREFs of ?OnViewEventQueued@CortanaDesktopExperienceView@@AEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?OnViewEvent@CortanaDesktopExperienceView@@AEAAJPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewEventArg@3456@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ??$GetValue@URect@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAURect@63@@Z1@Z
 *     ??0?$ActivityBase@VCortanaProactiveLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApplyCortanaWindowRegionWithCustomRects@CortanaDesktopExperienceView@@AEAAJURect@Foundation@Windows@@@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?DismissCortanaApp@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnWindowSizeChangeHandled@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetExplicitDimissEnabled@CortanaDesktopExperienceView@@AEAAXE@Z
 *     ?ShowBorder@CortanaDesktopExperienceView@@AEAAJPEAUtagRECT@@@Z
 *     ?StartActivity@CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VCortanaProactiveLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CortanaDesktopExperienceView::OnViewEventQueued(
        CortanaDesktopExperienceView *this,
        Microsoft::WRL::Wrappers::Details *a2,
        struct Windows::Foundation::Collections::IPropertySet *a3)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  HSTRING_HEADER *v7; // rax
  HSTRING v8; // r8
  __int64 *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  HSTRING_HEADER *v12; // rax
  HSTRING v13; // r8
  HSTRING_HEADER *v14; // rax
  HSTRING v15; // r8
  HSTRING_HEADER *v16; // rax
  HSTRING v17; // r8
  int v18; // edx
  HSTRING_HEADER *v19; // rax
  HSTRING v20; // r8
  int v21; // eax
  int v22; // ebx
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  HSTRING_HEADER *v25; // rax
  HSTRING v26; // r8
  void (*v27)(void); // rax
  HSTRING_HEADER *v28; // rax
  HSTRING v29; // r8
  HSTRING_HEADER *v30; // rax
  __int64 v31; // r8
  HSTRING_HEADER *v32; // rax
  HSTRING v33; // r8
  HSTRING_HEADER *v34; // rax
  HSTRING v35; // r8
  HSTRING_HEADER *v36; // rax
  HSTRING v37; // r8
  HSTRING_HEADER *v38; // rax
  HSTRING v39; // r8
  HSTRING_HEADER *v40; // rax
  HSTRING v41; // r8
  int v42; // eax
  wil::details::in1diag3 *v43; // rcx
  __int64 v44; // rdx
  HSTRING_HEADER *v45; // rax
  HSTRING v46; // r8
  HSTRING_HEADER *v47; // rax
  __int64 v48; // r8
  unsigned __int8 v50[16]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v51; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING_HEADER v52; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v53; // [rsp+58h] [rbp-A8h]
  HSTRING_HEADER v54; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v55; // [rsp+78h] [rbp-88h]
  volatile signed __int32 *v56[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  wil::ActivityBase<CortanaProactiveLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CortanaProactiveLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v56,
    (__int64)"CortanaExperienceManager_OnEventQueued");
  v56[0] = (volatile signed __int32 *)&CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::`vftable';
  CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::StartActivity(
    (CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued *)v56,
    StringRawBuffer);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)&off_1807F4678);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a2, (HSTRING)v7[1].Reserved.Reserved1, v8) )
  {
    v9 = (__int64 *)*((_QWORD *)this + 12);
    v10 = *v9;
    v11 = 0LL;
LABEL_9:
    (*(void (__fastcall **)(__int64 *, __int64))(v10 + 80))(v9, v11);
    goto LABEL_36;
  }
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)&off_1807F4668);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a2,
                        (HSTRING)v12[1].Reserved.Reserved1,
                        v13) )
  {
    v9 = (__int64 *)*((_QWORD *)this + 12);
    v10 = *v9;
    v11 = 1LL;
    goto LABEL_9;
  }
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)&off_1807F4670);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a2,
                        (HSTRING)v14[1].Reserved.Reserved1,
                        v15) )
  {
    v9 = (__int64 *)*((_QWORD *)this + 12);
    v10 = *v9;
    v11 = 2LL;
    goto LABEL_9;
  }
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)&off_1807F4658);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a2,
                        (HSTRING)v16[1].Reserved.Reserved1,
                        v17) )
  {
    v9 = (__int64 *)*((_QWORD *)this + 12);
    v10 = *v9;
    v11 = 3LL;
    goto LABEL_9;
  }
  v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)&off_1807F4660);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       a2,
                       (HSTRING)v19[1].Reserved.Reserved1,
                       v20) )
  {
    v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)&off_1807F4648);
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a2,
                         (HSTRING)v25[1].Reserved.Reserved1,
                         v26) )
    {
      v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)&off_1807F4650);
      if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                            a2,
                            (HSTRING)v28[1].Reserved.Reserved1,
                            v29) )
      {
        *(_QWORD *)&v51 = a3;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v51);
        v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)&off_1807F45D0);
        v22 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v51,
                (HSTRING)v30[1].Reserved.Reserved1,
                v31,
                v50);
        v55 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v51);
        if ( v22 >= 0 )
        {
          CortanaDesktopExperienceView::SetExplicitDimissEnabled(this, v50[0]);
          goto LABEL_36;
        }
        v23 = (unsigned int)v22;
        v24 = 1117LL;
        goto LABEL_18;
      }
      v32 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)&off_1807F4600);
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           a2,
                           (HSTRING)v32[1].Reserved.Reserved1,
                           v33) )
      {
        v34 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)&off_1807F4608);
        if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                             a2,
                             (HSTRING)v34[1].Reserved.Reserved1,
                             v35) )
        {
          v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)&off_1807F45F0);
          if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                               a2,
                               (HSTRING)v36[1].Reserved.Reserved1,
                               v37) )
          {
            v38 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)&off_1807F45F8);
            if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                 a2,
                                 (HSTRING)v38[1].Reserved.Reserved1,
                                 v39) )
            {
              v40 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)&off_1807F45E0);
              if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                   a2,
                                   (HSTRING)v40[1].Reserved.Reserved1,
                                   v41) )
              {
                v45 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)&off_1807F45E8);
                if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                     a2,
                                     (HSTRING)v45[1].Reserved.Reserved1,
                                     v46) )
                {
                  goto LABEL_36;
                }
                *(_QWORD *)&v51 = a3;
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v51);
                v47 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)&off_1807F4610);
                Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Rect>(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&v51,
                  (HSTRING)v47[1].Reserved.Reserved1,
                  v48,
                  &v54);
                v53 = 0LL;
                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v51);
                v51 = *(_OWORD *)&v54.Reserved.Reserved1;
                v42 = CortanaDesktopExperienceView::ApplyCortanaWindowRegionWithCustomRects(
                        (__int64)this,
                        (float *)&v51);
                v43 = retaddr;
                if ( v42 >= 0 )
                {
                  goto LABEL_36;
                }
                v44 = 1147LL;
              }
              else
              {
                v42 = CortanaDesktopExperienceView::OnWindowSizeChangeHandled(this);
                v43 = retaddr;
                if ( v42 >= 0 )
                {
                  goto LABEL_36;
                }
                v44 = 1141LL;
              }
              wil::details::in1diag3::_Log_Hr(
                v43,
                v44,
                (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
                (const char *)(unsigned int)v42);
              goto LABEL_36;
            }
            *((_BYTE *)this + 249) = 0;
          }
          CortanaDesktopExperienceView::ShowBorder(this, 0LL);
LABEL_36:
          wil::ActivityBase<CortanaProactiveLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (__int64 *)v56,
            v18);
          v22 = 0;
          goto LABEL_37;
        }
        *((_BYTE *)this + 236) = 0;
        v27 = *(void (**)(void))(**((_QWORD **)this + 12) + 48LL);
      }
      else
      {
        *((_BYTE *)this + 236) = 1;
        v27 = *(void (**)(void))(**((_QWORD **)this + 12) + 40LL);
      }
    }
    else
    {
      CortanaDesktopExperienceView::SetExplicitDimissEnabled(this, 0);
      v27 = *(void (**)(void))(**((_QWORD **)this + 12) + 112LL);
    }
    v27();
    goto LABEL_36;
  }
  v21 = CortanaDesktopExperienceView::DismissCortanaApp(this);
  v22 = v21;
  if ( v21 >= 0 )
  {
    goto LABEL_36;
  }
  v23 = (unsigned int)v21;
  v24 = 1106LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v24,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
    (const char *)v23);
LABEL_37:
  CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::~CortanaExperienceManager_OnEventQueued(v56);
  return (unsigned int)v22;
}
