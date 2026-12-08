/*
 * XREFs of ?GetDxgiGammaRamp@ADAPTER_DISPLAY@@QEAAJIPEAPEBUDXGK_GAMMA_RAMP@@@Z
 * Callers:
 *     ?GetDxgiGammaRamp@DXGMONITOR@@UEBAJPEAPEBUDXGK_GAMMA_RAMP@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AdjustFullscreenGammaRamp@ADAPTER_DISPLAY@@QEAAJPEBUDXGK_GAMMA_RAMP@@PEAU2@PEAUDXGK_GAMMA_ADJUSTMENT@@@Z
 *     ?DmmGetSourceConnectedToTargetInClientVidPn@@YAJQEAXIPEAI@Z
 *     ?Initialize@DXGK_GAMMA_RAMP@@QEAAJW4_D3DDDI_GAMMARAMP_TYPE@@PEBX@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ColorSpaceTransformInitIdentityTransform
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::GetDxgiGammaRamp(
        DXGADAPTER **this,
        unsigned int a2,
        const struct DXGK_GAMMA_RAMP **a3)
{
  __int64 v4; // rbp
  volatile signed __int32 *v6; // rbx
  DXGADAPTER *v7; // rcx
  int SourceConnectedToTargetInClientVidPn; // edi
  DXGADAPTER *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rbp
  __int64 v12; // rax
  struct DXGK_GAMMA_ADJUSTMENT *v13; // r14
  __int64 v15; // rsi
  volatile signed __int32 *v16; // rax
  int inited; // eax
  ADAPTER_DISPLAY *v18; // rcx
  __int64 v19; // rdx
  unsigned int v20; // [rsp+80h] [rbp+8h] BYREF

  v4 = a2;
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(this[2]) )
  {
    WdLogSingleEntry1(1LL, 7755LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 7755LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a3 )
  {
    WdLogSingleEntry1(1LL, 7756LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL != ppDxgiGammaRamp", 7756LL, 0LL, 0LL, 0LL, 0LL);
  }
  *a3 = 0LL;
  v6 = 0LL;
  v7 = this[2];
  if ( *((_DWORD *)v7 + 566) )
  {
    v20 = 0;
    SourceConnectedToTargetInClientVidPn = DmmGetSourceConnectedToTargetInClientVidPn(v7, v4, &v20);
    if ( SourceConnectedToTargetInClientVidPn < 0 )
    {
      WdLogSingleEntry2(2LL, v4, (__int64)this[2]);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Could not find SourceID for TargetId 0x%I64x on adapter 0x%I64x!",
        v4,
        (__int64)this[2],
        0LL,
        0LL,
        0LL);
      return (unsigned int)SourceConnectedToTargetInClientVidPn;
    }
    if ( v20 == -1 )
    {
      WdLogSingleEntry1(1LL, 7778LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"VidPnSourceId != D3DDDI_ID_UNINITIALIZED",
        7778LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v9 = this[16];
    v10 = 4000LL * v20;
    if ( *(_DWORD *)((char *)v9 + v10 + 736) == 1 && (v11 = *(_QWORD *)((char *)v9 + v10 + 744)) != 0 )
    {
      v12 = *(_QWORD *)((char *)v9 + v10 + 744);
    }
    else
    {
      v11 = *(_QWORD *)((char *)v9 + v10 + 728);
      v12 = v11;
      if ( !v11 )
      {
LABEL_15:
        *a3 = (const struct DXGK_GAMMA_RAMP *)v6;
        return (unsigned int)SourceConnectedToTargetInClientVidPn;
      }
    }
    v13 = *(struct DXGK_GAMMA_ADJUSTMENT **)(v11 + 8LL * v20 + 1688);
    v6 = *(volatile signed __int32 **)(v12 + 8LL * v20 + 1560);
    if ( !v13 )
    {
      if ( v6 )
      {
        _InterlockedAdd(v6 + 2, 1u);
      }
      goto LABEL_15;
    }
    v15 = *(_QWORD *)(v12 + 8LL * v20 + 1560);
    if ( v6 && *((_DWORD *)v6 + 4) == 1 )
    {
      v15 = 0LL;
    }
    v16 = (volatile signed __int32 *)operator new[](0x30uLL, 0x4B677844u, POOL_FLAG_PAGED);
    v6 = v16;
    if ( !v16 )
    {
      WdLogSingleEntry1(6LL, v11);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Unable to allocate gamma ramp.",
        v11,
        0LL,
        0LL,
        0LL,
        0LL);
      return (unsigned int)-1073741801;
    }
    *((_WORD *)v16 + 20) = 0;
    *(_QWORD *)v16 = &ReferenceCounted::`vftable';
    *(_QWORD *)v16 = &DXGK_GAMMA_RAMP::`vftable';
    *((_DWORD *)v16 + 2) = 1;
    *((_DWORD *)v16 + 4) = 1;
    *((_QWORD *)v16 + 3) = 0LL;
    *((_QWORD *)v16 + 4) = 0LL;
    if ( v15 )
    {
      inited = DXGK_GAMMA_RAMP::Initialize(
                 (DXGK_GAMMA_RAMP *)v16,
                 (enum _D3DDDI_GAMMARAMP_TYPE)*(_DWORD *)(v15 + 16),
                 *(const void **)(v15 + 32));
    }
    else
    {
      SourceConnectedToTargetInClientVidPn = DXGK_GAMMA_RAMP::Initialize(
                                               (DXGK_GAMMA_RAMP *)v16,
                                               D3DDDI_GAMMARAMP_RGB256x3x16,
                                               0LL);
      if ( SourceConnectedToTargetInClientVidPn < 0 )
      {
        goto LABEL_32;
      }
      inited = ColorSpaceTransformInitIdentityTransform(
                 (struct _D3DKMDT_GAMMA_RAMP *)((unsigned __int64)(v6 + 4) & -(__int64)(v6 != 0LL)),
                 v19,
                 (__int64)(v6 + 4));
    }
    SourceConnectedToTargetInClientVidPn = inited;
    if ( inited >= 0 )
    {
      SourceConnectedToTargetInClientVidPn = ADAPTER_DISPLAY::AdjustFullscreenGammaRamp(
                                               v18,
                                               (const struct DXGK_GAMMA_RAMP *)v15,
                                               (struct DXGK_GAMMA_RAMP *)v6,
                                               v13);
      if ( SourceConnectedToTargetInClientVidPn >= 0 )
      {
        goto LABEL_15;
      }
    }
LABEL_32:
    ReferenceCounted::Release((ReferenceCounted *)v6);
    return (unsigned int)SourceConnectedToTargetInClientVidPn;
  }
  return 0LL;
}
