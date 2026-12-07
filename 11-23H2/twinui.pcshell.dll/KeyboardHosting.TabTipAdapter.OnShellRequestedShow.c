/*
 * XREFs of ?OnShellRequestedShow@TabTipAdapter@KeyboardHosting@@UEAAJII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ShowRequestReceived@AEAIAEAIIAEAU?$atomic@_N@std@@AEA_NAEA_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAI0$$QEAIAEAU?$atomic@_N@std@@AEA_N3@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 *     ??1OnShellRequestedShowActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??B?$ComPtrRef@V?$ComPtr@U?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@XZ
 *     ?CreateDeferredShowRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@_N@Z
 *     ?CreatePendingShowRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@_N@Z
 *     ?EnsureInputAppIsReady@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?GetInputAppState@TabTipAdapter@KeyboardHosting@@AEAA?AW4PLM_APPLICATION_STATE@@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?ProcessShowRequestWithStoredData@TabTipAdapter@KeyboardHosting@@AEAAJV?$ComPtr@U?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@789UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendKeyboardSetVisible@IhmNotification@@YAX_N0@Z
 *     ?SetTrackSelectionPosition@TabTipAdapter@KeyboardHosting@@AEAAJ_N@Z
 *     ?StartActivity@OnShellRequestedShowActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnShellRequestedShow(
        KeyboardHosting::TabTipAdapter *this,
        int a2,
        unsigned int a3)
{
  KeyboardHosting::TabTipAdapter *v3; // rsi
  int IsReady; // ebx
  __int64 v8; // rdx
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r8
  int *v13; // r9
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, __int64, _BYTE *, char *, int *, __int64 *); // rbx
  __int64 *v16; // rax
  int v17; // eax
  int v18; // eax
  int v19; // edx
  char v20; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v21[7]; // [rsp+41h] [rbp-BFh] BYREF
  int v22; // [rsp+48h] [rbp-B8h] BYREF
  int v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v24; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v25[2]; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v26[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v3 = (KeyboardHosting::TabTipAdapter *)((char *)this - 8);
  v23 = a2;
  v22 = a3;
  IsReady = KeyboardHosting::TabTipAdapter::EnsureInputAppIsReady((KeyboardHosting::TabTipAdapter *)((char *)this - 8));
  if ( IsReady < 0 )
  {
    v8 = 1939LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)IsReady);
    return (unsigned int)IsReady;
  }
  LODWORD(v24) = KeyboardHosting::TabTipAdapter::GetInputAppState((__int64)v3);
  v10 = (int)v24;
  TouchKeyboardExperienceTelemetryLogger::ShowRequestReceived<unsigned int &,unsigned int &,unsigned int,std::atomic<bool> &,bool &,bool &>(
    &v23,
    &v22,
    (int *)&v24,
    (char *)this + 366,
    (char *)this + 429,
    (char *)this + 425);
  if ( v10 == 1 && *((_BYTE *)this + 366) )
  {
    if ( *((_BYTE *)this + 429) || !*((_BYTE *)this + 425) )
    {
      IsReady = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 15) + 48LL))(
                  *((_QWORD *)this + 15),
                  a3,
                  &v23);
      if ( IsReady < 0 )
      {
        v8 = 1956LL;
        goto LABEL_3;
      }
      if ( v23 != 1 )
      {
        IhmNotification::SendKeyboardSetVisible(0LL, 0);
        return 0LL;
      }
      v14 = *((_QWORD *)this + 14);
      v21[0] = 0;
      v20 = 0;
      v22 = 0;
      v24 = 0LL;
      v15 = *(__int64 (__fastcall **)(__int64, __int64, _BYTE *, char *, int *, __int64 *))(*(_QWORD *)v14 + 304LL);
      v25[0] = (__int64 *)&v24;
      v16 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>>::operator Windows::Foundation::Collections::IVectorView<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption> * *(v25);
      v17 = v15(v14, 5LL, v21, &v20, &v22, v16);
      IsReady = v17;
      if ( v17 >= 0 )
      {
        wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
          (struct wil::details::IFailureCallback *)v26,
          (__int64)"OnShellRequestedShowActivity");
        v26[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::OnShellRequestedShowActivity::`vftable';
        TouchKeyboardExperienceTelemetryLogger::OnShellRequestedShowActivity::StartActivity((TouchKeyboardExperienceTelemetryLogger::OnShellRequestedShowActivity *)v26);
        v25[0] = v24;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v25);
        v18 = KeyboardHosting::TabTipAdapter::ProcessShowRequestWithStoredData(v3, (__int64 *)v25, a3, a2);
        IsReady = v18;
        if ( v18 >= 0 )
        {
          wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (__int64 *)v26,
            v19);
          TouchKeyboardExperienceTelemetryLogger::OnShellRequestedShowActivity::~OnShellRequestedShowActivity(v26);
          Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v24);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1968LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v18);
        TouchKeyboardExperienceTelemetryLogger::OnShellRequestedShowActivity::~OnShellRequestedShowActivity(v26);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1965LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v17);
      }
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v24);
      return (unsigned int)IsReady;
    }
    LOBYTE(v11) = 1;
    IsReady = KeyboardHosting::TabTipAdapter::SetTrackSelectionPosition(v3, v11, v12, v13);
    if ( IsReady < 0 )
    {
      v8 = 1980LL;
      goto LABEL_3;
    }
    IsReady = KeyboardHosting::TabTipAdapter::CreateDeferredShowRequest((__int64)v3, a3, a2, 0);
    if ( IsReady < 0 )
    {
      v8 = 1984LL;
      goto LABEL_3;
    }
  }
  else
  {
    IsReady = KeyboardHosting::TabTipAdapter::CreatePendingShowRequest((__int64)v3, a3, a2, 0);
    if ( IsReady < 0 )
    {
      v8 = 1990LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
