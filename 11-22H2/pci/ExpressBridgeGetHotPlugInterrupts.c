/*
 * XREFs of ExpressBridgeGetHotPlugInterrupts @ 0x1C00286D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall ExpressBridgeGetHotPlugInterrupts(_QWORD *SynchronizeContext)
{
  __int64 v1; // rdx

  v1 = SynchronizeContext[1];
  *((_BYTE *)SynchronizeContext + 16) = *(_BYTE *)(v1 + 179);
  if ( *(_DWORD *)(v1 + 436) )
  {
    *((_DWORD *)SynchronizeContext + 5) = 1;
    *((_DWORD *)SynchronizeContext + 6) = *(_DWORD *)(v1 + 436);
  }
  *(_BYTE *)(v1 + 179) = 0;
  *(_DWORD *)(v1 + 436) = 0;
  _InterlockedAnd((volatile signed __int32 *)*SynchronizeContext, 0xFFFFFFFD);
  return 1;
}
