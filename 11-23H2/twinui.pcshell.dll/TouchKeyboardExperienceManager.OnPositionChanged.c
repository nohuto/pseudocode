/*
 * XREFs of ?OnPositionChanged@TouchKeyboardExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$$V@OnApplicationFramePositionChanged@TouchKeyboardExperienceTelemetryLogger@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$AsWeak@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@YAJPEAVTouchKeyboardExperienceManager@@PEAVWeakRef@01@@Z
 *     ??1OnApplicationFramePositionChanged@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?FindFrameWrapper@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@OnApplicationFramePositionChanged@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     _lambda_24fd02bbee7f1f39dc6b2f1b639aabc2_::__lambda_24fd02bbee7f1f39dc6b2f1b639aabc2_
 *     _lambda_24fd02bbee7f1f39dc6b2f1b639aabc2_::_lambda_24fd02bbee7f1f39dc6b2f1b639aabc2_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_24fd02bbee7f1f39dc6b2f1b639aabc2___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchKeyboardExperienceManager::OnPositionChanged(
        TouchKeyboardExperienceManager *this,
        struct IApplicationFrame *a2)
{
  int FrameWrapper; // ebx
  __int64 *v5; // rax
  int v6; // eax
  __int64 *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 *v11; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  int v15[80]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16[44]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  TouchKeyboardExperienceTelemetryLogger::OnApplicationFramePositionChanged::OnApplicationFramePositionChanged(
    (__int64)v15,
    (char)a2);
  v13 = 0LL;
  FrameWrapper = TouchKeyboardExperienceManager::FindFrameWrapper((RTL_SRWLOCK *)this - 15, (__int64)a2, &v13);
  if ( FrameWrapper >= 0 )
  {
    v12 = 0LL;
    v11 = &v12;
    v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v11);
    v6 = Microsoft::WRL::AsWeak<TouchKeyboardExperienceManager>((__int64)this - 120, v5);
    FrameWrapper = v6;
    if ( v6 >= 0 )
    {
      v14 = (__int64)this - 120;
      v11 = (__int64 *)a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v11);
      v7 = lambda_24fd02bbee7f1f39dc6b2f1b639aabc2_::_lambda_24fd02bbee7f1f39dc6b2f1b639aabc2_(
             v16,
             (__int64 *)&v11,
             &v12,
             &v14,
             (__int64)v15);
      FrameWrapper = Windows::Internal::ComTaskPool::QueueTask__lambda_24fd02bbee7f1f39dc6b2f1b639aabc2___(
                       v9,
                       v8,
                       *((_DWORD *)this + 213),
                       v7);
      lambda_24fd02bbee7f1f39dc6b2f1b639aabc2_::__lambda_24fd02bbee7f1f39dc6b2f1b639aabc2_(v16);
      if ( FrameWrapper >= 0 )
      {
        FrameWrapper = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3519LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)FrameWrapper);
      }
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v11);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3488LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v12);
  }
  else
  {
    TouchKeyboardExperienceTelemetryLogger::OnApplicationFramePositionChanged::Stop(
      (TouchKeyboardExperienceTelemetryLogger::OnApplicationFramePositionChanged *)v15,
      L"appFrameWrapper was not found");
  }
  Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease(&v13);
  TouchKeyboardExperienceTelemetryLogger::OnApplicationFramePositionChanged::~OnApplicationFramePositionChanged((TouchKeyboardExperienceTelemetryLogger::OnApplicationFramePositionChanged *)v15);
  return (unsigned int)FrameWrapper;
}
