/*
 * XREFs of ?HideGhost@CAnimatedTransitionVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 */

__int64 __fastcall CAnimatedTransitionVisual::HideGhost(CAnimatedTransitionVisual *this)
{
  unsigned int v1; // ebx
  __int64 v3; // r8
  int v4; // eax

  v1 = 0;
  if ( *((_BYTE *)this + 970) )
  {
    v3 = *((_QWORD *)this + 4);
    if ( v3 )
    {
      v4 = VisualCollection::Remove(
             (VisualCollection *)(v3 + 32),
             (struct CVisual *)(((unsigned __int64)this + 8) & -(__int64)(this != 0LL)));
      v1 = v4;
      if ( v4 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x2B9u);
      }
    }
  }
  return v1;
}
