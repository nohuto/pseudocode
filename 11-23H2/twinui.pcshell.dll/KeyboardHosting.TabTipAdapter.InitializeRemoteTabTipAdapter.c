/*
 * XREFs of ?InitializeRemoteTabTipAdapter@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 * Callers:
 *     ?Initialize@TabTipAdapter@KeyboardHosting@@QEAAXXZ
 *     ?TimerRetryInitializingRemoteTabTipAdapter@TabTipAdapter@KeyboardHosting@@CAJPEAX@Z
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1InitializeRemoteTabTipAdapter@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?GetDesktopUniqueName@@YAXPEB_WPEA_WK@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@InitializeRemoteTabTipAdapter@TouchKeyboardExperienceTelemetryLogger@@QEAAXXZ
 *     ?Stop@InitializeRemoteTabTipAdapter@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBGJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TabTipAdapter::InitializeRemoteTabTipAdapter(KeyboardHosting::TabTipAdapter *this)
{
  unsigned int v2; // r14d
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rsi
  __int64 (__fastcall *v6)(__int64, _QWORD, _QWORD, _QWORD, wchar_t *, _QWORD, char *); // rdi
  int v7; // r13d
  _QWORD *v8; // rsi
  __int64 v10; // rcx
  unsigned int v11; // [rsp+40h] [rbp-3A8h] BYREF
  KeyboardHosting::TabTipAdapter *v12; // [rsp+48h] [rbp-3A0h]
  char *v13; // [rsp+50h] [rbp-398h]
  KeyboardHosting::TabTipAdapter *v14; // [rsp+58h] [rbp-390h]
  char *v15; // [rsp+60h] [rbp-388h]
  volatile signed __int32 *v16[40]; // [rsp+70h] [rbp-378h] BYREF
  wchar_t v17[256]; // [rsp+1B0h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3E8h] [rbp+0h]

  v14 = this;
  v12 = this;
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"InitializeRemoteTabTipAdapter");
  v16[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter::`vftable';
  TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter::StartActivity((TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter *)v16);
  v2 = 0;
  if ( *((_BYTE *)this + 375) )
  {
    TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter::Stop(
      (TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter *)v16,
      L"AlreadyInitialized",
      0);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 42);
    if ( *((_DWORD *)this + 42) > 0x168u )
    {
      _InterlockedExchange((volatile __int32 *)this + 42, 0);
      v10 = *((_QWORD *)this + 14);
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 96LL))(v10);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 14);
      }
      TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter::Stop(
        (TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter *)v16,
        L"RetryCountMaxReached",
        -2147467260);
      v2 = -2147418113;
    }
    else
    {
      v11 = 0;
      v3 = (*(__int64 (__fastcall **)(_QWORD, GUID *, unsigned int *))(**((_QWORD **)this + 10) + 24LL))(
             *((_QWORD *)this + 10),
             &GUID_8b1dca19_456d_4f77_b1e3_0e88328842f9,
             &v11);
      v4 = v3;
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          736LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v3);
        v2 = v4;
      }
      else
      {
        memset_0(v17, 0, 0x1FEuLL);
        GetDesktopUniqueName(L"System\\RemoteTabTipAdapter", v17);
        v13 = (char *)this + 424;
        AcquireSRWLockExclusive((PSRWLOCK)this + 53);
        v15 = (char *)this + 424;
        v5 = *((_QWORD *)this + 10);
        v6 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, wchar_t *, _QWORD, char *))(*(_QWORD *)v5 + 32LL);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 11);
        v7 = v6(
               v5,
               ((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
               0LL,
               v11,
               v17,
               *((_QWORD *)this + 18),
               (char *)this + 88);
        v8 = (_QWORD *)((char *)this + 112);
        if ( v7 < 0 )
        {
          JUMPOUT(0x180377002LL);
        }
        *((_BYTE *)this + 375) = 1;
        if ( *v8 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 96LL))(*v8);
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 14);
        }
        TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter::Stop(
          (TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter *)v16,
          L"Success",
          v7);
        if ( this != (KeyboardHosting::TabTipAdapter *)-424LL )
        {
          ReleaseSRWLockExclusive((PSRWLOCK)this + 53);
        }
      }
    }
  }
  TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter::~InitializeRemoteTabTipAdapter(v16);
  return v2;
}
