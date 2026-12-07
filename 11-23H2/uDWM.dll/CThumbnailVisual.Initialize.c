/*
 * XREFs of ?Initialize@CThumbnailVisual@@MEAAJXZ
 * Callers:
 *     ?Create@CThumbnailVisual@@SAJPEAPEAV1@@Z
 * Callees:
 *     ?Initialize@CVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CThumbnailVisual::Initialize(CThumbnailVisual *this)
{
  int v1; // eax
  unsigned int v2; // ebx

  v1 = CVisual::Initialize(this);
  v2 = v1;
  if ( v1 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v1, 0x33u);
  }
  return v2;
}
