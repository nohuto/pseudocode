/*
 * XREFs of EfsCleanup
 * Callers:
 *     EfsDeleteContextOnError
 *     SetEfsData
 * Callees:
 *     EfspDevCryptoSetup
 *     EfspTraceLogAssert
 *     FreeContextDataBlock
 */

void __fastcall EfsCleanup(PVOID *a1, char a2, _DEVICE_OBJECT *a3)
{
  if ( *a1 )
  {
    FreeContextDataBlock(a1);
  }
  if ( a2 )
  {
    if ( !a3 )
    {
      EfspTraceLogAssert((__int64)a1, 5, 2617, -1073741823);
    }
    EfspDevCryptoSetup(a3, 1);
  }
}
