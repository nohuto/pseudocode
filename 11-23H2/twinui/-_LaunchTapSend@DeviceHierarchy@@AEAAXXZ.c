/*
 * XREFs of ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x1804399D4
 * Callers:
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18043A270 (-s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F660 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x180374FFC (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 *     ??$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProximityShareOperation@@AEAU_GUID@@$$QEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180438A18 (--$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@Appl.c)
 *     ?InternalRelease@?$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x1804390AC (-InternalRelease@-$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LoadStringAlloc@@YAJIPEAPEAG@Z @ 0x180439158 (-LoadStringAlloc@@YAJIPEAPEAG@Z.c)
 *     ?_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z @ 0x180439FA4 (-_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z.c)
 *     ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z @ 0x18043A1A8 (-_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z.c)
 *     ?InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupBase@@PEAK@Z @ 0x18043B9CC (-InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupB.c)
 */

void __fastcall DeviceHierarchy::_LaunchTapSend(DeviceHierarchy *this, __int64 a2, __int64 a3)
{
  char v4; // r14
  __int64 v5; // rdi
  int (__fastcall *v6)(__int64, __int64 *); // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  const unsigned __int16 *v9; // r8
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  const unsigned __int16 *v15; // r8
  struct IPopupBase *v16; // r9
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  UINT v20; // edx
  unsigned int v21; // edx
  unsigned int *v22; // [rsp+28h] [rbp-E0h]
  unsigned int *v23; // [rsp+28h] [rbp-E0h]
  CProximityShareOperation *v24; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v25[2]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v26[2]; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v27; // [rsp+58h] [rbp-B0h] BYREF
  int v28; // [rsp+60h] [rbp-A8h]
  __int16 v29; // [rsp+80h] [rbp-88h]
  unsigned __int16 *v30; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 *v31; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int16 *v32; // [rsp+98h] [rbp-70h] BYREF
  GUID pguid; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v34[2]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR Buffer[256]; // [rsp+C8h] [rbp-40h] BYREF

  if ( *((_BYTE *)this + 441) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &ConnectCharm_ProximitySendDisplayUi_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v34);
    v4 = 0;
    if ( CoCreateGuid(&pguid) < 0 )
      goto LABEL_21;
    v5 = *((_QWORD *)this + 27);
    v34[0] = 0LL;
    v6 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 112LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v34);
    if ( v6(v5, v34) >= 0 )
    {
      *(_QWORD *)v26 = v34[0];
      v24 = 0LL;
      Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease((__int64 *)&v24);
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CProximityShareOperation,CProximityShareOperation,_GUID &,Windows::ApplicationModel::DataTransfer::IDataPackage *>(
                  &v24,
                  &pguid,
                  (struct IUnknown **)v26) >= 0
        && (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 27) + 160LL))(
             *((_QWORD *)this + 27),
             v25) >= 0 )
      {
        memset_0(&v27, 0, 0x48uLL);
        v9 = (const unsigned __int16 *)*((_QWORD *)this + 34);
        v10 = -1LL;
        v11 = -1LL;
        v28 = 2;
        do
          ++v11;
        while ( v9[v11] );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v8, v7, v9, v11, (__int64)v22, &v30) >= 0
          && (int)LoadStringAlloc(v12, &v31) >= 0 )
        {
          v15 = (const unsigned __int16 *)*((_QWORD *)this + 36);
          do
            ++v10;
          while ( v15[v10] );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v14, v13, v15, v10, (__int64)v23, &v32) >= 0 )
          {
            v16 = (struct IPopupBase *)*((_QWORD *)this + 29);
            v29 = 9602;
            if ( (int)CProximityShareOperation::InvokeProximitySharing(
                        v24,
                        v25[0],
                        (struct SHARING_ACTIVATION_INFO *)&v27,
                        v16,
                        v26) >= 0 )
            {
              v4 = 1;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
                McTemplateU0q_EventWriteTransfer(
                  (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
                  (__int64)&ConnectCharm_ProximitySendDisplayUi_Stop,
                  v26[0]);
            }
          }
        }
        FreeSharingActivationInfo(&v27);
      }
      Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease((__int64 *)&v24);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v34);
    if ( !v4 )
    {
LABEL_21:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        McTemplateU0q_EventWriteTransfer(
          (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&ConnectCharm_ProximitySendDisplayUi_Stop,
          0LL);
    }
    return;
  }
  v17 = *((_DWORD *)this + 82);
  if ( !v17 )
    goto LABEL_29;
  v18 = v17 - 1;
  if ( !v18 || (v19 = v18 - 2) == 0 )
  {
    v20 = 9538;
    goto LABEL_30;
  }
  if ( v19 != 1 )
  {
LABEL_29:
    v20 = 9535;
    goto LABEL_30;
  }
  v20 = 9541;
LABEL_30:
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v20, Buffer, 255) - 1) <= 0xFE )
    DeviceHierarchy::_ShowDevicesUIError(this, v21, (const unsigned __int16 *)Buffer);
  DeviceHierarchy::_TraceConnectCharmDisplayUI(1);
}
