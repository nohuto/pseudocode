/*
 * XREFs of ?ValidateVisual@CAccent@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_AnyTransparentBackground@CAccent@@IEBA_NXZ
 *     ?_CleanupNonStaticsResources@CAccent@@IEAAXXZ
 *     ?_UpdateAcrylicBlurBehind@CAccent@@IEAAJXZ
 *     ?_UpdateResources@CAccent@@IEAAJXZ
 *     ?_UpdateTransitionGradient@CAccent@@IEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetClip@CVisualProxy@@QEAAJPEAVCBaseGeometryProxy@@@Z
 *     ?ValidateVisual@CRenderDataVisual@@UEAAJXZ
 */

__int64 __fastcall CAccent::ValidateVisual(CVisualProxy **this)
{
  unsigned int v2; // eax
  int updated; // esi
  unsigned int v5; // eax

  if ( CAccent::_AnyTransparentBackground((CAccent *)this) )
  {
    if ( (unsigned int)(*((_DWORD *)this + 72) - 3) <= 1 && ((_DWORD)this[11] & 0x1000) != 0 )
    {
      updated = CAccent::_UpdateAcrylicBlurBehind((CAccent *)this);
      if ( updated < 0 )
      {
        v5 = 707;
        goto LABEL_18;
      }
    }
  }
  else
  {
    if ( ((_DWORD)this[11] & 0x1000) != 0 )
    {
      updated = CAccent::_UpdateResources(this);
      if ( updated < 0 )
      {
        v5 = 695;
LABEL_18:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, v5);
        CAccent::_CleanupNonStaticsResources((CAccent *)this);
        return (unsigned int)updated;
      }
    }
    if ( ((_DWORD)this[11] & 0x2000) != 0 )
    {
      CAccent::_UpdateTransitionGradient((CAccent *)this);
    }
  }
  v2 = (_DWORD)this[11] & 0xFFFF8FFF;
  *((_DWORD *)this + 22) = v2;
  if ( (v2 & 0x8000) != 0 )
  {
    if ( (*((_DWORD *)this + 73) & 0x210) != 0 )
    {
      CVisualProxy::SetClip(this[2], this[48]);
    }
    *((_DWORD *)this + 22) &= ~0x8000u;
  }
  updated = CRenderDataVisual::ValidateVisual((CRenderDataVisual *)this);
  if ( updated < 0 )
  {
    v5 = 721;
    goto LABEL_18;
  }
  return (unsigned int)updated;
}
