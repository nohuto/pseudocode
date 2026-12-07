/*
 * XREFs of IncPaintCountInterMoveSize
 * Callers:
 *     InternalInvalidate3
 * Callees:
 *     ?SetWakeBitInterMoveSize@@YAXPEAUtagTHREADINFO@@I@Z
 */

void __fastcall IncPaintCountInterMoveSize(__int64 a1)
{
  struct tagTHREADINFO *v1; // rbx
  int v2; // edx

  v1 = *(struct tagTHREADINFO **)(a1 + 16);
  v2 = *((_DWORD *)v1 + 152);
  *((_DWORD *)v1 + 152) = v2 + 1;
  if ( !v2 )
  {
    EtwTraceWakePump((__int64)v1, a1, 15LL);
    SetWakeBitInterMoveSize(v1);
  }
}
