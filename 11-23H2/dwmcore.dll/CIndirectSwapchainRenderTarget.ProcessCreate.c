/*
 * XREFs of ?ProcessCreate@CIndirectSwapchainRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INDIRECTSWAPCHAINRENDERTARGET_CREATE@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?CreateRenderTargetForAcquiredBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyHelper@CComposition@@QEAAJPEAUMIL_MESSAGE@@@Z
 *     ?OpenIndirectSwapchain@CD3DDevice@@QEAAJPEAX0W4DXGI_INTERNAL_INDIRECT_SWAP_CHAIN_FLAG@@KPEAPEAUIDXGIIndirectSwapChain@@@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?ReleaseRenderTargets@COffScreenRenderTarget@@MEAAXXZ
 *     ?SetRootVisual@CRenderTarget@@QEAAJPEAVCVisual@@@Z
 *     ?Unregister@CIndirectSwapchainRenderTarget@@AEAAXXZ
 *     ?UpdatePixelFormatInfo@COffScreenRenderTarget@@IEAAJW4DXGI_FORMAT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CIndirectSwapchainRenderTarget::ProcessCreate(
        CIndirectSwapchainRenderTarget *this,
        struct CResourceTable *a2,
        struct _LUID *a3)
{
  CD3DDevice *v5; // rsi
  struct CVisual *Resource; // rax
  void *v7; // r14
  __int64 v8; // rcx
  int v9; // ebx
  DWORD v10; // r9d
  __int64 v11; // r8
  signed __int32 Device; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int updated; // eax
  int v17; // r12d
  int v18; // r13d
  __int64 v19; // rcx
  __int64 v20; // rcx
  CComposition *v21; // rcx
  __int64 v23; // [rsp+20h] [rbp-69h]
  unsigned int v24; // [rsp+20h] [rbp-69h]
  struct CD3DDevice *v25; // [rsp+30h] [rbp-59h] BYREF
  __int64 v26; // [rsp+38h] [rbp-51h] BYREF
  __int64 v27; // [rsp+40h] [rbp-49h] BYREF
  struct CVisual *v28; // [rsp+48h] [rbp-41h]
  int v29; // [rsp+50h] [rbp-39h] BYREF
  __int128 v30; // [rsp+54h] [rbp-35h]
  __int64 v31; // [rsp+64h] [rbp-25h]
  __int128 v32; // [rsp+70h] [rbp-19h] BYREF
  enum DXGI_FORMAT v33[4]; // [rsp+80h] [rbp-9h]
  __int64 v34; // [rsp+90h] [rbp+7h]
  int v35; // [rsp+98h] [rbp+Fh]

  v26 = 0LL;
  v25 = 0LL;
  v5 = 0LL;
  Resource = (struct CVisual *)CResourceTable::GetResource((__int64)a2, a3[3].LowPart, 0xC4u);
  v7 = (void *)a3[1];
  v8 = 0LL;
  v28 = Resource;
  v27 = 0LL;
  v34 = 0LL;
  v35 = 0;
  v32 = 0LL;
  *(_OWORD *)v33 = 0LL;
  if ( Resource )
  {
    Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, a3[2], &v25);
    v9 = Device;
    if ( Device < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, Device, 0x21u, 0LL);
      v5 = v25;
      goto LABEL_22;
    }
    v5 = v25;
    updated = CD3DDevice::OpenIndirectSwapchain((__int64)v25, (__int64)v7, v14, v15, v23, &v26);
    v9 = updated;
    if ( updated < 0 )
    {
      v24 = 41;
    }
    else
    {
      v7 = 0LL;
      updated = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v26 + 56LL))(
                  v26,
                  0LL,
                  (char *)this + 1944);
      v9 = updated;
      if ( updated < 0 )
      {
        v24 = 50;
      }
      else
      {
        updated = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 243))(
                    *((_QWORD *)this + 243),
                    &GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c,
                    &v27);
        v9 = updated;
        if ( updated < 0 )
        {
          v24 = 51;
        }
        else
        {
          (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v27 + 80LL))(v27, &v32);
          v17 = v32;
          v18 = DWORD1(v32);
          updated = COffScreenRenderTarget::UpdatePixelFormatInfo(this, v33[0]);
          v9 = updated;
          if ( updated < 0 )
          {
            v24 = 59;
          }
          else
          {
            updated = CRenderTarget::SetRootVisual(this, v28);
            v9 = updated;
            if ( updated < 0 )
            {
              v24 = 62;
            }
            else
            {
              v19 = v26;
              *((_QWORD *)this + 242) = v26;
              if ( v19 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
              }
              *((_DWORD *)this + 26) = v17;
              *((_DWORD *)this + 27) = v18;
              *((_DWORD *)this + 490) = v17;
              *((_DWORD *)this + 491) = v18;
              *((struct _LUID *)this + 244) = a3[2];
              *((_BYTE *)this + 1756) = 1;
              updated = CIndirectSwapchainRenderTarget::CreateRenderTargetForAcquiredBuffer(this);
              v9 = updated;
              if ( updated >= 0 )
              {
                COffScreenRenderTarget::ReleaseRenderTargets(this);
                goto LABEL_22;
              }
              v24 = 75;
            }
          }
        }
      }
    }
    v10 = updated;
  }
  else
  {
    v9 = -2003303421;
    v10 = -2003303421;
    v24 = 29;
  }
  MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, v10, v24, 0LL);
LABEL_22:
  if ( *((_QWORD *)this + 243) )
  {
    LODWORD(v25) = 2;
    (*(void (__fastcall **)(__int64, __int64, struct CD3DDevice **))(*(_QWORD *)v26 + 64LL))(v26, 4LL, &v25);
    v20 = *((_QWORD *)this + 243);
    if ( v20 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      *((_QWORD *)this + 243) = 0LL;
    }
  }
  if ( v9 < 0 )
  {
    CIndirectSwapchainRenderTarget::Unregister(this);
  }
  if ( v27 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  if ( v26 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  if ( v5 )
  {
    CD3DDevice::Release(v5);
  }
  if ( v7 )
  {
    CloseHandle(v7);
  }
  v21 = (CComposition *)*((_QWORD *)this + 2);
  v29 = 19;
  v30 = 0LL;
  DWORD1(v30) = v9;
  v31 = 0LL;
  CComposition::NotifyHelper(v21, (struct MIL_MESSAGE *)&v29, v11);
  return 0LL;
}
