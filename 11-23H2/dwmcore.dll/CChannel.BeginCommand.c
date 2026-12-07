/*
 * XREFs of ?BeginCommand@CChannel@@AEAAJPEAXII@Z
 * Callers:
 *     ?AnimationUpdatePrimitives@CChannel@@UEAAJIPEBUDwmAnimationPrimitive@@I@Z
 *     ?AtlasedRectsGroupUpdate@CChannel@@UEAAJIIPEBII@Z
 *     ?AtlasedRectsMeshUpdate@CChannel@@UEAAJI_NHPEBUMilRectF@@1I@Z
 *     ?GdiSpriteBitmapDirtyRectangles@CChannel@@UEAAJIPEBUtagRECT@@I@Z
 *     ?Geometry2DGroupUpdate@CChannel@@UEAAJIPEBII@Z
 *     ?InteractionUpdateConfiguration@CChannel@@UEAAJIIW4Enum@InteractionConfigurationUpdateType@@W42InteractionInputType@@PEBXI@Z
 *     ?LinearGradientLegacyMilBrushUpdate@CChannel@@UEAAJINAEBUMilPoint2D@@0W4Enum@MilColorInterpolationMode@@W43MilBrushMappingMode@@W43MilGradientSpreadMethod@@PEBUMilGradientStop@@I@Z
 *     ?MeshGeometry2DUpdate@CChannel@@UEAAJIHPEBUMilPoint3F@@PEBUMilPoint2D@@IPEBII@Z
 *     ?RenderDataUpdate@CChannel@@UEAAJIPEAUIRenderDataBuilder@@@Z
 *     ?RgnGeometryUpdate@CChannel@@UEAAJIPEBUtagRECT@@IHH@Z
 *     ?Transform3DGroupUpdate@CChannel@@UEAAJIPEBII@Z
 *     ?TransformGroupUpdate@CChannel@@UEAAJIPEBII@Z
 *     ?VisualGroupUpdate@CChannel@@UEAAJIPEBII@Z
 * Callees:
 *     ?BeginItem@CDataStreamWriter@@QEAAJXZ
 *     ?EnsureSize@CChannel@@AEAAJI@Z
 *     ?GetItemDataWritePointer@CDataStreamWriter@@QEAAJIPEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memcpy_0
 */

__int64 __fastcall CChannel::BeginCommand(CDataStreamWriter **this, void *a2, unsigned int a3, int a4)
{
  int v7; // eax
  unsigned int v8; // esi
  CDataStreamWriter *v9; // rcx
  signed __int32 v10; // eax
  __int64 v11; // rcx
  void *v13; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a3 + a4 < a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      156LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)0x80070216LL);
    return 2147942934LL;
  }
  else
  {
    v7 = CChannel::EnsureSize((CChannel *)this, a3 + a4);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        157LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
    else
    {
      CDataStreamWriter::BeginItem(this[22]);
      if ( a3 )
      {
        v9 = this[22];
        v13 = 0LL;
        v10 = CDataStreamWriter::GetItemDataWritePointer(v9, a3, &v13);
        if ( v10 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0xB2u, 0LL);
        }
        else
        {
          memcpy_0(v13, a2, a3);
        }
      }
      return 0LL;
    }
  }
}
