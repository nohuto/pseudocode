/*
 * XREFs of ?Invoke@RemoteDesktopHomeUpgradeHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801D3830
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??1?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801D0600 (--1-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ?Destroy@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801D1A18 (-Destroy@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$.c)
 *     ?StartActivity@LaunchHomeUpgradeActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x1801D5540 (-StartActivity@LaunchHomeUpgradeActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@S.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801D5C5C (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
 *     ?UpgradeLinkTelemetry@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXXZ @ 0x1801D7ED4 (-UpgradeLinkTelemetry@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopHomeUpgradeHandler::Invoke(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopHomeUpgradeHandler *this,
        HWND a2)
{
  int ActivationFactory; // eax
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, int *); // rdi
  HRESULT StringReference; // eax
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  HRESULT v15; // eax
  __int64 v16; // rbx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, _QWORD, __int64 *); // rdi
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  int v36[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v37; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v38; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v39; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v42[4]; // [rsp+68h] [rbp-A0h] BYREF
  int v43; // [rsp+88h] [rbp-80h]
  int *v44; // [rsp+90h] [rbp-78h]
  int *v45; // [rsp+98h] [rbp-70h]
  int v46; // [rsp+A0h] [rbp-68h] BYREF
  char v47; // [rsp+A4h] [rbp-64h]
  int v48; // [rsp+C8h] [rbp-40h] BYREF
  const char *v49; // [rsp+D0h] [rbp-38h]
  __int64 v50; // [rsp+D8h] [rbp-30h]
  char v51; // [rsp+E0h] [rbp-28h]
  __int64 v52; // [rsp+E8h] [rbp-20h]
  _BYTE v53[152]; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v54; // [rsp+188h] [rbp+80h]
  __int128 v55; // [rsp+190h] [rbp+88h]
  __int64 v56; // [rsp+1A0h] [rbp+98h]
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v42[1] = 0LL;
  v42[2] = v42;
  v42[3] = 0LL;
  v43 = 0;
  v44 = &v48;
  v45 = &v46;
  v46 = 0;
  v47 = 0;
  v51 = 0;
  v48 = 0;
  v49 = "LaunchHomeUpgradeActivity";
  v50 = 0LL;
  v52 = 1LL;
  v54 = 0LL;
  memset_0(v53, 0, sizeof(v53));
  v55 = 0LL;
  v56 = 0LL;
  v42[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::LaunchHomeUpgradeActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::LaunchHomeUpgradeActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::LaunchHomeUpgradeActivity *)v42);
  v38 = 0LL;
  v37 = 0LL;
  *(_QWORD *)v36 = 0LL;
  v39 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Foundation.Uri", 0x16u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = RoGetActivationFactory(string, &GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v37);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)ActivationFactory);
    v4 = v39;
    if ( v39 )
    {
      v39 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    v5 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    v6 = v38;
    if ( v38 )
    {
      v38 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
LABEL_46:
    v42[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::LaunchHomeUpgradeActivity::`vftable';
    wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v42);
    wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v42);
    return v3;
  }
  v7 = v37;
  v8 = *(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v37 + 48LL);
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
  StringReference = WindowsCreateStringReference(
                      L"ms-windows-store://WindowsUpgrade?ocid=settings_remote_desktop_upgrade",
                      0x46u,
                      (HSTRING_HEADER *)&string,
                      (HSTRING *)&hstringHeader.Reserved.Reserved2[16]);
  if ( StringReference < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)StringReference);
    JUMPOUT(0x1801D3F0DLL);
  }
  v10 = v8(v7, *(_QWORD *)&hstringHeader.Reserved.Reserved2[16], v36);
  v3 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)v10);
    v11 = v39;
    if ( v39 )
    {
      v39 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v12 = *(_QWORD *)v36;
    if ( *(_QWORD *)v36 )
    {
      *(_QWORD *)v36 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v13 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v14 = v38;
    if ( v38 )
    {
      v38 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    goto LABEL_46;
  }
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
  v15 = WindowsCreateStringReference(
          L"Windows.System.Launcher",
          0x17u,
          (HSTRING_HEADER *)&string,
          (HSTRING *)&hstringHeader.Reserved.Reserved2[16]);
  if ( v15 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15);
    __debugbreak();
  }
  v16 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[16];
  v17 = v38;
  if ( v38 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  v18 = RoGetActivationFactory(v16, &GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451, &v38);
  v3 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x180,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)v18);
    v19 = v39;
    if ( v39 )
    {
      v39 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v20 = *(_QWORD *)v36;
    if ( *(_QWORD *)v36 )
    {
      *(_QWORD *)v36 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    v21 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    v22 = v38;
    if ( v38 )
    {
      v38 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    goto LABEL_46;
  }
  v23 = v38;
  v24 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v38 + 64LL);
  v25 = v39;
  if ( v39 )
  {
    v39 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  v26 = v24(v23, *(_QWORD *)v36, &v39);
  v3 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x181,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)v26);
    v27 = v39;
    if ( v39 )
    {
      v39 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    v28 = *(_QWORD *)v36;
    if ( *(_QWORD *)v36 )
    {
      *(_QWORD *)v36 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    v29 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
    v30 = v38;
    if ( v38 )
    {
      v38 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
    goto LABEL_46;
  }
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::UpgradeLinkTelemetry();
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v42);
  v32 = v39;
  if ( v39 )
  {
    v39 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  v33 = *(_QWORD *)v36;
  if ( *(_QWORD *)v36 )
  {
    *(_QWORD *)v36 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  v34 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  v35 = v38;
  if ( v38 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  }
  v42[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::LaunchHomeUpgradeActivity::`vftable';
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v42);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v42);
  return 0LL;
}
