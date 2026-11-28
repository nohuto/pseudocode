/*
 * XREFs of ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x1804331A8
 * Callers:
 *     ?s_BackgroundLoader@PermissionsController@@CAKPEAX@Z @ 0x1804335C0 (-s_BackgroundLoader@PermissionsController@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x18036EE90 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 *     CSafeElementProxy::InvokeAsync__lambda_547110194625afb30e1346eed892b91c___ @ 0x180432A50 (CSafeElementProxy--InvokeAsync__lambda_547110194625afb30e1346eed892b91c___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___ @ 0x180432B9C (CSafeElementProxy--InvokeAsync__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___.c)
 *     ??1PermissionsProvider@@IEAA@XZ @ 0x180433924 (--1PermissionsProvider@@IEAA@XZ.c)
 *     ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z @ 0x18043396C (-Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall PermissionsController::_BackgroundLoader(PermissionsController *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // r15d
  HRESULT v5; // r14d
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, __int64, void *, __int64, _QWORD, CapabilityUtils ***); // rdi
  HRESULT v8; // eax
  int v9; // ebx
  PermissionsProvider *v10; // rdi
  bool v11; // bl
  __int64 v12; // rcx
  int v13; // ebx
  __int64 v14; // r8
  unsigned int v16; // [rsp+40h] [rbp-19h] BYREF
  CapabilityUtils **v17; // [rsp+48h] [rbp-11h] BYREF
  unsigned int v18; // [rsp+50h] [rbp-9h] BYREF
  struct ISettingsProvider *v19; // [rsp+58h] [rbp-1h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+7h] BYREF
  PermissionsProvider *v21; // [rsp+68h] [rbp+Fh] BYREF
  PermissionsProvider *v22; // [rsp+70h] [rbp+17h] BYREF
  IID rclsid; // [rsp+78h] [rbp+1Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLoadItems_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rclsid);
  v4 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_StdComponentCategoriesMgr, 0LL, 1u, &GUID_0002e013_0000_0000_c000_000000000046, &ppv);
  if ( v5 >= 0 )
  {
    v6 = ppv;
    v17 = 0LL;
    v7 = *(__int64 (__fastcall **)(LPVOID, __int64, void *, __int64, _QWORD, CapabilityUtils ***))(*(_QWORD *)ppv + 40LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    v5 = v7(v6, 1LL, &CATID_SettingsProviders, 0xFFFFFFFFLL, 0LL, &v17);
    if ( v5 >= 0
      && !(*((unsigned int (__fastcall **)(CapabilityUtils **, __int64, IID *, _QWORD))*v17 + 3))(
            v17,
            1LL,
            &rclsid,
            0LL) )
    {
      do
      {
        v19 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
        v8 = CoCreateInstance(&rclsid, 0LL, 1u, &GUID_5fc0f146_1b06_44ca_a568_283acd690e00, (LPVOID *)&v19);
        v16 = 0;
        v9 = v8;
        if ( v8 < 0 )
          goto LABEL_14;
        v9 = (*(__int64 (__fastcall **)(struct ISettingsProvider *, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)v19 + 24LL))(
               v19,
               *(unsigned int *)(*((_QWORD *)this + 6) + 40LL),
               *(_QWORD *)(*((_QWORD *)this + 6) + 72LL),
               &v16);
        if ( v9 < 0 )
          goto LABEL_14;
        if ( v16 )
        {
          v9 = PermissionsProvider::Create(v19, *((struct AppInfo **)this + 6), &rclsid, &v21);
          if ( v9 < 0 )
            goto LABEL_14;
          v10 = v21;
          v22 = v21;
          v9 = CSafeElementProxy::InvokeAsync__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___(
                 (__int64)this,
                 (__int64 *)&v22);
          if ( v9 < 0 )
          {
            if ( v10 )
            {
              PermissionsProvider::~PermissionsProvider(v10);
              operator delete(v10);
            }
LABEL_14:
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              McTemplateU0q_EventWriteTransfer(
                (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
                (__int64)&Settings_PermissionsLoadItems_FailureInfo,
                (unsigned int)v9);
            goto LABEL_16;
          }
          ++v4;
        }
LABEL_16:
        v11 = (*((unsigned int (__fastcall **)(CapabilityUtils **, __int64, IID *, _QWORD))*v17 + 3))(
                v17,
                1LL,
                &rclsid,
                0LL) == 0;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
      }
      while ( v11 );
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  }
  v12 = *((_QWORD *)this + 6);
  v18 = 1;
  if ( *(_DWORD *)(v12 + 224) && (int)AppXGetPackageCapabilities(*(_QWORD *)(v12 + 176), &v18, &v17, &v16) >= 0 )
  {
    CapabilityUtils::CreateOrderedCapabilityDisplayList(
      *(unsigned __int16 **)(*((_QWORD *)this + 6) + 200LL),
      v17,
      v16,
      (__int64 *)this + 7);
    AppXFreeMemory(v17);
  }
  rclsid.Data1 = v18;
  *(_QWORD *)rclsid.Data4 = this;
  v13 = CSafeElementProxy::InvokeAsync__lambda_547110194625afb30e1346eed892b91c___((__int64)this, (__int128 *)&rclsid);
  if ( v5 < 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Settings_PermissionsLoadItems_FailureInfo,
      (unsigned int)v5);
  if ( v13 < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      goto LABEL_29;
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Settings_PermissionsLoadItems_FailureInfo,
      (unsigned int)v13);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLoadItems_Stop,
      v14,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rclsid);
LABEL_29:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return v4;
}
