/*
 * XREFs of ?GetValue@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180122150
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??1?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180119A40 (--1-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgRe.c)
 *     ?Destroy@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18011A60C (-Destroy@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U.c)
 *     ?Stop@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18011E66C (-Stop@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_Tl.c)
 *     ?StartActivity@LockScreenSettingsPreviewActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXXZ @ 0x180122510 (-StartActivity@LockScreenSettingsPreviewActivity@ShellPlacementTelemetry@Logging@CreativeFramewo.c)
 *     ?GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z @ 0x18018B448 (-GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::CLockScreenPreview::GetValue(
        SystemSettings::Personalization::CLockScreenPreview *this,
        struct IInspectable **a2)
{
  int Instance; // edi
  __int64 *ppv; // rax
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v7)(_QWORD, GUID *, char *); // rdi
  __int64 v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rcx
  struct IShellItem *v10; // rcx
  unsigned int v11; // r8d
  struct IShellItem *v12; // rcx
  __int64 (__fastcall ***v14)(_QWORD, GUID *, char *); // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem *v15; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv[4]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v17[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v18; // [rsp+80h] [rbp-80h]
  int *v19; // [rsp+88h] [rbp-78h]
  int *v20; // [rsp+90h] [rbp-70h]
  int v21; // [rsp+98h] [rbp-68h] BYREF
  char v22; // [rsp+9Ch] [rbp-64h]
  int v23; // [rsp+C0h] [rbp-40h] BYREF
  const char *v24; // [rsp+C8h] [rbp-38h]
  __int64 v25; // [rsp+D0h] [rbp-30h]
  char v26; // [rsp+D8h] [rbp-28h]
  __int64 v27; // [rsp+E0h] [rbp-20h]
  _BYTE v28[152]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v29; // [rsp+180h] [rbp+80h]
  __int128 v30; // [rsp+188h] [rbp+88h]
  __int64 v31; // [rsp+198h] [rbp+98h]

  *a2 = 0LL;
  v17[1] = 0LL;
  v17[2] = v17;
  v17[3] = 0LL;
  v18 = 0;
  v19 = &v23;
  v20 = &v21;
  v21 = 0;
  v22 = 0;
  v26 = 0;
  v23 = 0;
  v24 = "LockScreenSettingsPreviewActivity";
  v25 = 0LL;
  v27 = 1LL;
  v29 = 0LL;
  memset_0(v28, 0, sizeof(v28));
  v30 = 0LL;
  v31 = 0LL;
  v17[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsPreviewActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsPreviewActivity::StartActivity((CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsPreviewActivity *)v17);
  Instance = 0;
  if ( !*((_QWORD *)this + 34) )
  {
    v14 = 0LL;
    ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)&v14);
    Instance = CoCreateInstance(
                 &CLSID_LockScreenStore,
                 0LL,
                 1u,
                 &GUID_3ee9d3ad_b607_40ae_b426_7631d9821269,
                 (LPVOID *)ppv);
    if ( Instance >= 0 )
    {
      v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v14;
      v7 = **v14;
      v8 = *((_QWORD *)this + 34);
      if ( v8 )
      {
        *((_QWORD *)this + 34) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      Instance = v7(v6, &GUID_378f250c_5918_47df_9e57_9b0601b9bd32, (char *)this + 272);
    }
    v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v14;
    if ( v14 )
    {
      v14 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v9)[2])(v9);
    }
  }
  v15 = 0LL;
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IShellItem **, _QWORD, _QWORD))(**((_QWORD **)this + 34)
                                                                                               + 32LL))(
                 *((_QWORD *)this + 34),
                 0LL,
                 &v15,
                 0LL,
                 0LL);
    if ( Instance >= 0 )
    {
      pv[0] = 0LL;
      pv[1] = (LPVOID)-1LL;
      pv[2] = (LPVOID)-1LL;
      Instance = GetItemPath(v10, v15, (unsigned __int16 **)pv);
      if ( Instance >= 0 )
        Instance = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv[0], a2, v11);
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
    }
  }
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v17,
    Instance);
  v12 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
  }
  v17[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsPreviewActivity::`vftable';
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Destroy(v17);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>((__int64)v17);
  return (unsigned int)Instance;
}
