/*
 * XREFs of ?Initialize@CAccent@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CAccent::Initialize(CAccent *this)
{
  int v1; // eax
  unsigned int v2; // ebx

  *((_DWORD *)this + 72) = 0;
  *((_DWORD *)this + 76) = 6;
  *((_BYTE *)this + 320) = 0;
  v1 = CVisual::Initialize(this);
  v2 = v1;
  if ( v1 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v1, 0x60u);
  }
  return v2;
}
