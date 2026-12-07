/*
 * XREFs of ?Initialize@CAnimatedTransitionVisual@@MEAAJXZ
 * Callers:
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 * Callees:
 *     ?DisablePrefiltering@CVisual@@QEAAXXZ
 *     ?Initialize@CVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CAnimatedTransitionVisual::Initialize(CAnimatedTransitionVisual *this)
{
  int v2; // eax
  unsigned int v3; // ebx

  v2 = CVisual::Initialize(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x86u);
  }
  else
  {
    CVisual::DisablePrefiltering(this);
  }
  return v3;
}
