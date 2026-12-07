/*
 * XREFs of ?EndItem@CDataStreamWriter@@QEAAJXZ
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
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     ?Transform3DGroupUpdate@CChannel@@UEAAJIPEBII@Z
 *     ?TransformGroupUpdate@CChannel@@UEAAJIPEBII@Z
 *     ?VisualGroupUpdate@CChannel@@UEAAJIPEBII@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDataStreamWriter::EndItem(CDataStreamWriter *this)
{
  unsigned int *v1; // r8
  unsigned int v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // ecx
  __int64 v6; // r10
  __int64 v7; // rcx
  unsigned int v8; // eax
  unsigned int v9; // eax
  __int64 result; // rax
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (unsigned int *)((char *)this + 56);
  if ( *((_QWORD *)this + 6) || *v1 )
  {
    v3 = *v1;
    v4 = -2147024362;
    v5 = (*v1 + 3) & 0xFFFFFFFC;
    if ( v5 < *v1 )
    {
      v11 = 259LL;
    }
    else
    {
      v6 = *((_QWORD *)this + 4);
      *v1 = v5;
      v7 = v5 - v3;
      v8 = *(_DWORD *)(v6 + 20);
      if ( v8 + (unsigned int)v7 < v8 )
      {
        *(_DWORD *)(v6 + 20) = -1;
        MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, 0x80070216, 0x247u, 0LL);
      }
      else
      {
        *(_DWORD *)(v6 + 20) = v8 + v7;
        v9 = *((_DWORD *)this + 11);
        if ( v9 + (unsigned int)v7 >= v9 )
        {
          *((_DWORD *)this + 11) = v9 + v7;
          **((_DWORD **)this + 6) = *v1;
          result = 0LL;
          *((_QWORD *)this + 6) = 0LL;
          *v1 = 0;
          return result;
        }
        *((_DWORD *)this + 11) = -1;
        MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, 0x80070216, 0x248u, 0LL);
      }
      v11 = 264LL;
    }
  }
  else
  {
    v4 = -2147418113;
    v11 = 240LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\common\\datastreamwriter.cpp",
    (const char *)v4);
  return v4;
}
