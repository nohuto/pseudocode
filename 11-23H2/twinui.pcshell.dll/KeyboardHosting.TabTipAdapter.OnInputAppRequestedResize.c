/*
 * XREFs of ?OnInputAppRequestedResize@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputAppRequestedResizeEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$StopWithResult@AEAIIAEAUSize@Foundation@Windows@@AEAEAEAEAEAJ@OnInputAppRequestedResizeActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAXJAEAI$$QEAIAEAUSize@Foundation@Windows@@AEAE3AEAJ@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??1OnInputAppRequestedResizeActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FireInputPaneShowingEvent@TabTipAdapter@KeyboardHosting@@AEAAJIAEBUtagRECT@@0@Z
 *     ?GetFirstViewTypeIfExists@TabTipAdapter@KeyboardHosting@@AEAA_NIAEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?GetViewRect@TabTipAdapter@KeyboardHosting@@AEAAJIPEAUtagRECT@@@Z
 *     ?InitializeViewInfosIfNeeded@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?InvokeInputAppRequestedResize@TabTipAdapter@KeyboardHosting@@AEAAJIAEBUtagRECT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@OnInputAppRequestedResizeActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAXII@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_cdcc1bc27705add1e5555c0a536f3df3_::_lambda_cdcc1bc27705add1e5555c0a536f3df3_
 *     wil::details::ScopeExitFn__lambda_cdcc1bc27705add1e5555c0a536f3df3___::_ScopeExitFn__lambda_cdcc1bc27705add1e5555c0a536f3df3___
 *     wil::ScopeExit__lambda_cdcc1bc27705add1e5555c0a536f3df3___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnInputAppRequestedResize(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedResizeEventArgs *a3)
{
  __int64 *v5; // rax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rdx
  int Ptr_high; // ebx
  int ViewRect; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  int v18; // [rsp+20h] [rbp-E0h]
  char v19; // [rsp+40h] [rbp-C0h] BYREF
  char v20; // [rsp+41h] [rbp-BFh] BYREF
  bool v21[2]; // [rsp+42h] [rbp-BEh] BYREF
  RTL_SRWLOCK v22; // [rsp+44h] [rbp-BCh] BYREF
  int v23; // [rsp+4Ch] [rbp-B4h] BYREF
  int v24; // [rsp+50h] [rbp-B0h] BYREF
  int v25[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26[4]; // [rsp+60h] [rbp-A0h] BYREF
  struct tagRECT v27; // [rsp+80h] [rbp-80h] BYREF
  __int128 v28; // [rsp+90h] [rbp-70h] BYREF
  struct tagRECT v29; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 *v30[40]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v21[0] = 0;
  v5 = lambda_cdcc1bc27705add1e5555c0a536f3df3_::_lambda_cdcc1bc27705add1e5555c0a536f3df3_(
         (__int64 *)&v27.left,
         (__int64 *)this + 4,
         (__int64)v21);
  wil::ScopeExit__lambda_cdcc1bc27705add1e5555c0a536f3df3___((__int64)v26, v5);
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&v27.left);
  v22.Ptr = (PVOID)0xB00000000LL;
  v6 = KeyboardHosting::TabTipAdapter::InitializeViewInfosIfNeeded(this);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      1479LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v6,
      v18);
  }
  v7 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedResizeEventArgs *, RTL_SRWLOCK *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v22);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      1480LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v7,
      v18);
  }
  KeyboardHosting::TabTipAdapter::GetFirstViewTypeIfExists(
    this,
    LODWORD(v22.Ptr),
    (enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *)((char *)&v22.Ptr + 4));
  *(_QWORD *)v25 = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedResizeEventArgs *, int *))(*(_QWORD *)a3 + 56LL))(
         a3,
         v25);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v20 = 0;
    v8 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedResizeEventArgs *, char *))(*(_QWORD *)a3 + 64LL))(
           a3,
           &v20);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1486LL;
      goto LABEL_7;
    }
    Ptr_high = HIDWORD(v22.Ptr);
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v30,
      (__int64)"OnInputAppRequestedResizeActivity");
    v30[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity::`vftable';
    TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity::StartActivity(
      (TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity *)v30,
      (int)v22.Ptr,
      Ptr_high);
    v29 = 0LL;
    ViewRect = KeyboardHosting::TabTipAdapter::GetViewRect(this, LODWORD(v22.Ptr), &v29);
    v9 = ViewRect;
    if ( ViewRect >= 0 )
    {
      v19 = 0;
      v28 = 0LL;
      *(float *)&v27.left = (float)v29.left;
      *(float *)&v27.top = (float)v29.top;
      *(float *)&v27.right = (float)(v29.right - v29.left);
      *(float *)&v27.bottom = (float)(v29.bottom - v29.top);
      v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct tagRECT *, char, __int128 *, char *))(**((_QWORD **)this + 15) + 184LL))(
              *((_QWORD *)this + 15),
              LODWORD(v22.Ptr),
              *(_QWORD *)v25,
              &v27,
              v20,
              &v28,
              &v19);
      v9 = v15;
      if ( v15 >= 0 )
      {
        v29 = 0LL;
        v27.left = (int)*(float *)&v28;
        v27.top = (int)*((float *)&v28 + 1);
        v27.right = (int)(float)(*((float *)&v28 + 2) + *(float *)&v28);
        v27.bottom = (int)(float)(*((float *)&v28 + 3) + *((float *)&v28 + 1));
        v16 = KeyboardHosting::TabTipAdapter::FireInputPaneShowingEvent(this, LODWORD(v22.Ptr), &v27, &v29);
        v9 = v16;
        if ( v16 >= 0 )
        {
          v9 = 0;
          v23 = 0;
          if ( v19 )
          {
            v27.left = (int)*(float *)&v28;
            v27.top = (int)*((float *)&v28 + 1);
            v27.right = (int)(float)(*((float *)&v28 + 2) + *(float *)&v28);
            v27.bottom = (int)(float)(*((float *)&v28 + 3) + *((float *)&v28 + 1));
            v9 = KeyboardHosting::TabTipAdapter::InvokeInputAppRequestedResize(this, LODWORD(v22.Ptr), &v27);
            v23 = v9;
            v21[0] = v9 == 0;
          }
          v24 = HIDWORD(v22.Ptr);
          TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity::StopWithResult<unsigned int &,unsigned int,Windows::Foundation::Size &,unsigned char &,unsigned char &,long &>(
            (__int64)v30,
            v9,
            &v22,
            &v24,
            (__int64 *)v25,
            &v20,
            &v19,
            &v23);
          if ( v9 >= 0 )
          {
            goto LABEL_19;
          }
          v13 = (unsigned int)v9;
          v14 = 1515LL;
        }
        else
        {
          v13 = (unsigned int)v16;
          v14 = 1505LL;
        }
      }
      else
      {
        v13 = (unsigned int)v15;
        v14 = 1501LL;
      }
    }
    else
    {
      v13 = (unsigned int)ViewRect;
      v14 = 1491LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)v13);
LABEL_19:
    TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity::~OnInputAppRequestedResizeActivity(v30);
    goto LABEL_20;
  }
  v10 = 1484LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)v8);
LABEL_20:
  wil::details::ScopeExitFn__lambda_cdcc1bc27705add1e5555c0a536f3df3___::_ScopeExitFn__lambda_cdcc1bc27705add1e5555c0a536f3df3___(v26);
  return (unsigned int)v9;
}
