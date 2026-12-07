/*
 * XREFs of ?OnStoryboardBegin@CAnimatedTransitionVisual@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LogVisualBeginAndEndValues@CAnimatedTransitionVisual@@IEAAXI@Z
 *     ?EnsureResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 */

__int64 __fastcall CAnimatedTransitionVisual::OnStoryboardBegin(CAnimatedTransitionVisual *this, unsigned int a2)
{
  int v4; // edi
  int v5; // eax

  v4 = CAnimatedTransitionVisual::EnsureResources(this);
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x94u);
  }
  else
  {
    if ( !*((_BYTE *)this + 968) && *((float *)this + 235) == 0.0 )
    {
      *((_QWORD *)this + 94) = 0LL;
      *((_DWORD *)this + 190) = 0;
      *((_DWORD *)this + 186) = *((_DWORD *)this + 232);
      v5 = *((_DWORD *)this + 24);
      if ( (v5 & 0x2000) == 0 )
      {
        *((_DWORD *)this + 24) = v5 | 0x2000;
        CVisual::PropagateDirtyChildren((CAnimatedTransitionVisual *)((char *)this + 8));
      }
    }
    CAnimatedTransitionVisual::_LogVisualBeginAndEndValues(this, a2);
    *((_BYTE *)this + 985) = 1;
  }
  return (unsigned int)v4;
}
