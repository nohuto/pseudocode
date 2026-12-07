/*
 * XREFs of ?SetAnalogExclusive@CGlobalCompositionSurfaceInfo@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::SetAnalogExclusive(CGlobalCompositionSurfaceInfo *this)
{
  unsigned int v1; // ebx
  int v2; // eax
  __int64 v3; // rcx

  v1 = 0;
  v2 = NtSetCompositionSurfaceAnalogExclusive(*((_QWORD *)this + 4));
  if ( v2 < 0 )
  {
    v1 = v2 | 0x10000000;
    MilInstrumentationCheckHR_MaybeFailFast(v3, 0LL, 0, v2 | 0x10000000, 0x230u, 0LL);
  }
  return v1;
}
