/*
 * XREFs of ??0CDCompositionInteropVisual@@IEAA@XZ
 * Callers:
 *     ?Create@CDCompositionInteropVisual@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CVisual@@IEAA@XZ
 */

CDCompositionInteropVisual *__fastcall CDCompositionInteropVisual::CDCompositionInteropVisual(
        CDCompositionInteropVisual *this)
{
  CDCompositionInteropVisual *v1; // rcx

  CVisual::CVisual(this);
  *(_QWORD *)v1 = &CDCompositionInteropVisual::`vftable';
  *((_QWORD *)v1 + 31) = 0LL;
  *((_QWORD *)v1 + 32) = 0LL;
  *((_QWORD *)v1 + 33) = 0LL;
  *((_QWORD *)v1 + 34) = 0LL;
  return v1;
}
