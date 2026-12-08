/*
 * XREFs of ?UpdateGammaRamp@ADAPTER_DISPLAY@@QEAAJI@Z
 * Callers:
 *     ?AcquireVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@PEBW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@PEBIIU_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@@Z
 *     ?ReleaseAllVidPnSourceOwners@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?ReleaseSharedVidPnSourceOwner@ADAPTER_DISPLAY@@AEAAEPEAVDXGDEVICE@@I@Z
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@@Z
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@I@Z
 *     ?UpdateModeWithPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAVDXGADAPTERALLOCATION@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AdjustFullscreenGammaRamp@ADAPTER_DISPLAY@@QEAAJPEBUDXGK_GAMMA_RAMP@@PEAU2@PEAUDXGK_GAMMA_ADJUSTMENT@@@Z
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?DmmUpdateGammaRampOnVidPnSource@@YAJQEAXIPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?Initialize@DXGK_GAMMA_RAMP@@QEAAJW4_D3DDDI_GAMMARAMP_TYPE@@PEBX@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?ResumeScheduler@ADAPTER_RENDER@@QEAAXEE@Z
 *     ?SuspendScheduler@ADAPTER_RENDER@@QEAAJEE@Z
 *     ColorSpaceTransformInitIdentityTransform
 *     DxgkLogInternalTriageEvent
 *     MonitorNotifyDXGIGammaRampChange
 */

__int64 __fastcall ADAPTER_DISPLAY::UpdateGammaRamp(DXGADAPTER **this, unsigned int a2)
{
  __int64 v3; // r12
  DXGADAPTER *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rdi
  struct DXGK_GAMMA_ADJUSTMENT *v8; // r15
  __int64 v9; // rsi
  unsigned int v10; // r14d
  __int64 v11; // r8
  int v12; // eax
  __int64 v14; // r14
  volatile signed __int32 *v15; // rax
  int inited; // eax
  ADAPTER_DISPLAY *v17; // rcx
  __int64 v18; // rdx
  PERESOURCE *v19; // rcx
  __int64 v20; // rcx
  unsigned int v21; // [rsp+80h] [rbp+8h] BYREF

  v3 = a2;
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(this[2]) )
  {
    WdLogSingleEntry1(1LL, 7420LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 7420LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)this[2] + 566) )
  {
    v4 = this[16];
    v5 = 4000 * v3;
    if ( *((_DWORD *)v4 + 1000 * v3 + 184) != 1 || (v6 = *(_QWORD *)((char *)v4 + v5 + 744)) == 0 )
    {
      v6 = *(_QWORD *)((char *)v4 + v5 + 728);
      v7 = 0LL;
      if ( !v6 )
      {
        goto LABEL_10;
      }
    }
    v8 = *(struct DXGK_GAMMA_ADJUSTMENT **)(v6 + 8 * v3 + 1688);
    v7 = *(volatile signed __int32 **)(v6 + 8 * v3 + 1560);
    if ( !v8 )
    {
      if ( v7 )
      {
        _InterlockedAdd(v7 + 2, 1u);
      }
LABEL_10:
      if ( !*((_BYTE *)this + 291) || !DXGADAPTER::IsFullWDDMAdapter(this[2]) )
      {
        goto LABEL_11;
      }
      if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(v19) )
      {
        WdLogSingleEntry1(1LL, 7533LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"IsCoreResourceExclusiveOwner()",
          7533LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      LODWORD(v9) = ADAPTER_RENDER::SuspendScheduler(*((ADAPTER_RENDER **)this[2] + 366), 0, 0);
      if ( (int)v9 < 0 )
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to suspend scheduler for setting gammaramp in adapter 0x%I64x",
          (__int64)this,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      else
      {
LABEL_11:
        LODWORD(v9) = DmmUpdateGammaRampOnVidPnSource(this[2], v3, (const struct DXGK_GAMMA_RAMP *)v7);
        v21 = 0;
        v10 = 0;
        while ( 1 )
        {
          v11 = v10++;
          if ( (int)DmmEnumClientVidPnPathTargetsFromSource(this[2], v3, v11, &v21) < 0 || v21 == -1 )
          {
            break;
          }
          v12 = MonitorNotifyDXGIGammaRampChange(this[2], v21);
          v9 = v12;
          if ( v12 < 0 )
          {
            WdLogSingleEntry1(2LL, v12);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to DXGI gamma ramp, (Status == 0x%I64x)!",
              v9,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        if ( *((_BYTE *)this + 291) && DXGADAPTER::IsFullWDDMAdapter(this[2]) )
        {
          ADAPTER_RENDER::ResumeScheduler(*(ADAPTER_RENDER **)(v20 + 2928), 0LL, 0);
        }
      }
      if ( !v7 )
      {
        return (unsigned int)v9;
      }
      goto LABEL_39;
    }
    v14 = *(_QWORD *)(v6 + 8 * v3 + 1560);
    if ( v7 && *((_DWORD *)v7 + 4) == 1 )
    {
      v14 = 0LL;
    }
    v15 = (volatile signed __int32 *)operator new[](0x30uLL, 0x4B677844u, POOL_FLAG_PAGED);
    v7 = v15;
    if ( !v15 )
    {
      WdLogSingleEntry1(6LL, v6);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Unable to allocate gamma ramp.",
        v6,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v9) = -1073741801;
      return (unsigned int)v9;
    }
    *((_WORD *)v15 + 20) = 0;
    *(_QWORD *)v15 = &ReferenceCounted::`vftable';
    *(_QWORD *)v15 = &DXGK_GAMMA_RAMP::`vftable';
    *((_DWORD *)v15 + 2) = 1;
    *((_DWORD *)v15 + 4) = 1;
    *((_QWORD *)v15 + 3) = 0LL;
    *((_QWORD *)v15 + 4) = 0LL;
    if ( v14 )
    {
      inited = DXGK_GAMMA_RAMP::Initialize(
                 (DXGK_GAMMA_RAMP *)v15,
                 (enum _D3DDDI_GAMMARAMP_TYPE)*(_DWORD *)(v14 + 16),
                 *(const void **)(v14 + 32));
    }
    else
    {
      LODWORD(v9) = DXGK_GAMMA_RAMP::Initialize((DXGK_GAMMA_RAMP *)v15, D3DDDI_GAMMARAMP_RGB256x3x16, 0LL);
      if ( (int)v9 < 0 )
      {
        goto LABEL_39;
      }
      inited = ColorSpaceTransformInitIdentityTransform(
                 (struct _D3DKMDT_GAMMA_RAMP *)((unsigned __int64)(v7 + 4) & -(__int64)(v7 != 0LL)),
                 v18,
                 (__int64)(v7 + 4));
    }
    LODWORD(v9) = inited;
    if ( inited >= 0 )
    {
      LODWORD(v9) = ADAPTER_DISPLAY::AdjustFullscreenGammaRamp(
                      v17,
                      (const struct DXGK_GAMMA_RAMP *)v14,
                      (struct DXGK_GAMMA_RAMP *)v7,
                      v8);
      if ( (int)v9 >= 0 )
      {
        goto LABEL_10;
      }
    }
LABEL_39:
    ReferenceCounted::Release((ReferenceCounted *)v7);
    return (unsigned int)v9;
  }
  return 0LL;
}
