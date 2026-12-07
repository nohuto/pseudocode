/*
 * XREFs of ?Initialize@CImage@@EEAAJXZ
 * Callers:
 *     ?Create@CImage@@SAJPEAPEAV1@@Z
 * Callees:
 *     ?Initialize@CVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CImage::Initialize(CImage *this)
{
  int v2; // eax
  unsigned int v3; // ebx

  v2 = CVisual::Initialize(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x14u);
  }
  else
  {
    *((_DWORD *)this + 74) = 1;
  }
  return v3;
}
