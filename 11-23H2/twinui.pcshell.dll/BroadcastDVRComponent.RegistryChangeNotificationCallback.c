/*
 * XREFs of ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ
 * Callers:
 *     ?StaticRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SAX_N000@Z
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ada185189abb389ce449ddc8fe061d95_____lambda_ada185189abb389ce449ddc8fe061d95___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BroadcastDVRComponent::RegistryChangeNotificationCallback(BroadcastDVRComponent *this)
{
  char v2; // si
  char v3; // bl
  unsigned int v4; // esi
  volatile signed __int32 **v5; // rax
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rcx
  int v8; // eax
  unsigned __int32 v9; // ebx
  char v11; // al
  char v12[8]; // [rsp+30h] [rbp-10h] BYREF
  BroadcastDVRComponent *v13; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  unsigned int v15; // [rsp+80h] [rbp+40h] BYREF
  BroadcastDVRComponent *v16; // [rsp+88h] [rbp+48h] BYREF

  v15 = 0;
  v16 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
  v2 = 0;
  v3 = 0;
  GameDVRTraceProvider::BroadcastDVRComponent_RegistryChangeNotification_OnEntry(
    *((_BYTE *)this + 445),
    *((_BYTE *)this + 433),
    *((_BYTE *)this + 434),
    *((_BYTE *)this + 435));
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         L"AppCaptureEnabled",
         &v15) >= 0 )
  {
    if ( !*((_BYTE *)this + 445) )
    {
      if ( !v15 )
      {
        goto LABEL_28;
      }
      v2 = 1;
    }
    v11 = 1;
    if ( v15 )
    {
LABEL_29:
      *((_BYTE *)this + 445) = v11;
      goto LABEL_2;
    }
LABEL_28:
    v11 = 0;
    goto LABEL_29;
  }
LABEL_2:
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         L"HistoricalCaptureEnabled",
         &v15) < 0 )
  {
    goto LABEL_3;
  }
  if ( !*((_BYTE *)this + 433) )
  {
    if ( !v15 )
    {
LABEL_37:
      *((_BYTE *)this + 433) = 0;
      goto LABEL_3;
    }
    v3 = 1;
  }
  if ( !v15 )
  {
    goto LABEL_37;
  }
  *((_BYTE *)this + 433) = 1;
  if ( v2 )
  {
    v3 = 1;
  }
LABEL_3:
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         L"HistoricalCaptureOnBatteryAllowed",
         &v15) >= 0 )
  {
    *((_BYTE *)this + 434) = v15 != 0;
  }
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         L"HistoricalCaptureOnWirelessDisplayAllowed",
         &v15) >= 0 )
  {
    *((_BYTE *)this + 435) = v15 != 0;
  }
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         L"MicrophoneCaptureEnabled",
         &v15) >= 0 )
  {
    *((_BYTE *)this + 449) = v15 != 0;
  }
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         L"CameraCaptureEnabledByDefault",
         &v15) >= 0 )
  {
    *((_BYTE *)this + 450) = v15 != 0;
  }
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Broadcast\\GlobalConfig",
         L"MicrophoneCaptureEnabledByDefault",
         &v15) >= 0 )
  {
    *((_BYTE *)this + 451) = v15 != 0;
  }
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Broadcast\\GlobalConfig",
         L"CameraCaptureEnabledByDefault",
         &v15) >= 0 )
  {
    *((_BYTE *)this + 452) = v15 != 0;
  }
  v12[0] = v3;
  v13 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
  v4 = *((_DWORD *)this + 60);
  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ada185189abb389ce449ddc8fe061d95_____lambda_ada185189abb389ce449ddc8fe061d95___(
         (volatile signed __int32 **)&v16,
         v12);
  v6 = (__int64)*v5;
  *v5 = 0LL;
  v7 = (volatile signed __int32 *)v16;
  if ( v16 )
  {
    v16 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v7);
  }
  SHTaskPoolQueueTask(3LL, 2LL, v4, 0LL, v6, 0LL);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v13 )
  {
    (*(void (__fastcall **)(BroadcastDVRComponent *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v8 = GameDVR_OutputDebug::Initialize();
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1131LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v8);
  }
  v9 = RegNotifyChangeKeyValue(*((HKEY *)this + 47), 1, 0x10000004u, *((HANDLE *)this + 49), 1);
  GameDVRTraceProvider::BroadcastDVRComponent_RegistryChangeNotification_OnExit(
    *((_BYTE *)this + 445),
    *((_BYTE *)this + 433),
    *((_BYTE *)this + 434),
    *((_BYTE *)this + 435));
  (*(void (__fastcall **)(BroadcastDVRComponent *))(*(_QWORD *)this + 16LL))(this);
  return v9;
}
