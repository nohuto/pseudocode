/*
 * XREFs of ?GetDirectInkFactory@CD2DContext@@UEAAJPEAPEAUIDCompositionDirectInkFactoryPartner@@@Z
 * Callers:
 *     ?CreateScribble@CGenericInk@@UEAAJPEAVCD3DDevice@@AEBUDCompWetInkStrokeRenderState@@PEAPEAVCComputeScribble@@@Z
 *     ?CreateScribble@CSynchronousSuperWetInk@@UEAAJPEAVCD3DDevice@@AEBUDCompWetInkStrokeRenderState@@PEAPEAVCComputeScribble@@@Z
 *     ?EnsureBeginCreateD3D12Resources@CD3DDevice@@AEAAJXZ
 *     ?Initialize@CComputeScribbleRenderer@@AEAAJXZ
 *     ?IsSuperWetCompatible@CGenericInk@@UEAA_NPEAVCD3DDevice@@AEBUDCompWetInkStrokeRenderState@@_N@Z
 *     ?SetContextMsgRoutingInfo@CGenericInk@@AEAAJPEAVCD3DDevice@@@Z
 * Callees:
 *     ?LazyInitDirectInkFactory@CD2DContext@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CD2DContext::GetDirectInkFactory(
        struct ID2D1DeviceContext **this,
        struct IDCompositionDirectInkFactoryPartner **a2)
{
  signed __int32 inited; // eax
  __int64 v5; // rcx
  unsigned __int32 v6; // ebx
  struct ID2D1DeviceContext *v7; // rcx

  inited = CD2DContext::LazyInitDirectInkFactory(this);
  v6 = inited;
  if ( inited < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v5, 0LL, 0, inited, 0x11Bu, 0LL);
  }
  else
  {
    v7 = this[40];
    if ( v7 )
    {
      (*(void (__fastcall **)(struct ID2D1DeviceContext *))(*(_QWORD *)v7 + 8LL))(v7);
    }
    v6 = 0;
    *a2 = this[40];
  }
  return v6;
}
