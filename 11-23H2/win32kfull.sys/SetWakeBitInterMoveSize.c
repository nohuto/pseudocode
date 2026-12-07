/*
 * XREFs of ?SetWakeBitInterMoveSize@@YAXPEAUtagTHREADINFO@@I@Z
 * Callers:
 *     IncPaintCountInterMoveSize
 * Callees:
 *     <none>
 */

void __fastcall SetWakeBitInterMoveSize(struct tagTHREADINFO *a1)
{
  _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)a1 + 57) + 8LL), 0x20u);
  _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)a1 + 57) + 4LL), 0x20u);
  if ( (*(_DWORD *)(*((_QWORD *)a1 + 57) + 16LL) & 0x20) != 0 )
  {
    KeSetEvent(*((PRKEVENT *)a1 + 93), 6, 0);
  }
}
