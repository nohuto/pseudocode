/*
 * XREFs of ?ApplyState@CTreeEffectLayer@@UEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyState@CExternalLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?D2DInterpolationModeFromMilInterpolationMode@@YA?AW4D2D1_INTERPOLATION_MODE@@W4Enum@MilBitmapInterpolationMode@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CTreeEffectLayer::ApplyState(CTreeEffectLayer *this, struct CDrawingContext *a2)
{
  int v3; // ebx
  int v4; // ecx
  signed __int32 v6; // eax
  __int64 v7; // rcx
  unsigned __int32 v8; // ebp

  *((_BYTE *)this + 120) = *((_BYTE *)a2 + 8171);
  v3 = 0;
  v4 = *((_DWORD *)a2 + 83);
  *((_BYTE *)a2 + 8171) = 0;
  *((_DWORD *)this + 31) = D2DInterpolationModeFromMilInterpolationMode(v4);
  *((_DWORD *)a2 + 83) = 1;
  v6 = CExternalLayer::ApplyState(this, a2);
  v8 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, v6, 0x229u, 0LL);
    *((_BYTE *)a2 + 8171) = *((_BYTE *)this + 120);
    switch ( *((_DWORD *)this + 31) )
    {
      case 1:
        v3 = 1;
        break;
      case 2:
        v3 = 2;
        break;
      case 3:
        v3 = 6;
        break;
      case 4:
        v3 = 5;
        break;
      case 5:
        v3 = 7;
        break;
    }
    *((_DWORD *)a2 + 83) = v3;
  }
  return v8;
}
