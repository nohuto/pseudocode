/*
 * XREFs of ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x180062494
 * Callers:
 *     ?StaticRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z @ 0x18009C6E0 (-StaticRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006279C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x180062AA8 (-Initialize@GameDVR_OutputDebug@@SAJXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ada185189abb389ce449ddc8fe061d95_____lambda_ada185189abb389ce449ddc8fe061d95___ @ 0x18006A324 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ada185189abb3.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006C720 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SAX_N000@Z @ 0x18008A32C (-BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SAX_N000@Z.c)
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z @ 0x18008A4F8 (-BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BroadcastDVRComponent::RegistryChangeNotificationCallback(BroadcastDVRComponent *this)
{
  char v2; // si
  char v3; // bl
  unsigned int v4; // esi
  __int64 *v5; // rax
  __int64 v6; // rbx
  int v7; // eax
  unsigned __int32 v8; // ebx
  char v10; // al
  char v11[8]; // [rsp+30h] [rbp-10h] BYREF
  BroadcastDVRComponent *v12; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  unsigned int v14; // [rsp+80h] [rbp+40h] BYREF
  __int64 v15; // [rsp+88h] [rbp+48h] BYREF
  BroadcastDVRComponent *v16; // [rsp+90h] [rbp+50h] BYREF

  v14 = 0;
  v16 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
  v2 = 0;
  v3 = 0;
  GameDVRTraceProvider::BroadcastDVRComponent_RegistryChangeNotification_OnEntry(
    *((_BYTE *)this + 445),
    *((_BYTE *)this + 433),
    *((_BYTE *)this + 434),
    *((_BYTE *)this + 435));
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"AppCaptureEnabled",
              &v14) >= 0 )
  {
    if ( !*((_BYTE *)this + 445) )
    {
      if ( !v14 )
        goto LABEL_28;
      v2 = 1;
    }
    v10 = 1;
    if ( v14 )
    {
LABEL_29:
      *((_BYTE *)this + 445) = v10;
      goto LABEL_2;
    }
LABEL_28:
    v10 = 0;
    goto LABEL_29;
  }
LABEL_2:
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"HistoricalCaptureEnabled",
              &v14) < 0 )
    goto LABEL_3;
  if ( !*((_BYTE *)this + 433) )
  {
    if ( !v14 )
    {
LABEL_37:
      *((_BYTE *)this + 433) = 0;
      goto LABEL_3;
    }
    v3 = 1;
  }
  if ( !v14 )
    goto LABEL_37;
  *((_BYTE *)this + 433) = 1;
  if ( v2 )
    v3 = 1;
LABEL_3:
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"HistoricalCaptureOnBatteryAllowed",
              &v14) >= 0 )
    *((_BYTE *)this + 434) = v14 != 0;
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"HistoricalCaptureOnWirelessDisplayAllowed",
              &v14) >= 0 )
    *((_BYTE *)this + 435) = v14 != 0;
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"MicrophoneCaptureEnabled",
              &v14) >= 0 )
    *((_BYTE *)this + 449) = v14 != 0;
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"CameraCaptureEnabledByDefault",
              &v14) >= 0 )
    *((_BYTE *)this + 450) = v14 != 0;
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Broadcast\\GlobalConfig",
              L"MicrophoneCaptureEnabledByDefault",
              &v14) >= 0 )
    *((_BYTE *)this + 451) = v14 != 0;
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Broadcast\\GlobalConfig",
              L"CameraCaptureEnabledByDefault",
              &v14) >= 0 )
    *((_BYTE *)this + 452) = v14 != 0;
  v11[0] = v3;
  v12 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
  v4 = *((_DWORD *)this + 60);
  v5 = (__int64 *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ada185189abb389ce449ddc8fe061d95_____lambda_ada185189abb389ce449ddc8fe061d95___(
                    &v15,
                    v11);
  v6 = *v5;
  *v5 = 0LL;
  if ( v15 )
  {
    v15 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release();
  }
  SHTaskPoolQueueTask(3LL, 2LL, v4);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  if ( v12 )
    (*(void (__fastcall **)(BroadcastDVRComponent *))(*(_QWORD *)v12 + 16LL))(v12);
  v7 = GameDVR_OutputDebug::Initialize();
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x43E,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v7);
  v8 = RegNotifyChangeKeyValue(*((HKEY *)this + 47), 1, 0x10000004u, *((HANDLE *)this + 49), 1);
  GameDVRTraceProvider::BroadcastDVRComponent_RegistryChangeNotification_OnExit(
    *((_BYTE *)this + 445),
    *((_BYTE *)this + 433),
    *((_BYTE *)this + 434),
    *((_BYTE *)this + 435));
  (*(void (__fastcall **)(BroadcastDVRComponent *))(*(_QWORD *)this + 16LL))(this);
  return v8;
}
