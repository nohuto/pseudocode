/*
 * XREFs of EfsCleanup @ 0x1C0296520
 * Callers:
 *     EfsDeleteContextOnError @ 0x1C02965E0 (EfsDeleteContextOnError.c)
 *     SetEfsData @ 0x1C029E4D8 (SetEfsData.c)
 * Callees:
 *     EfspDevCryptoSetup @ 0x1C0069674 (EfspDevCryptoSetup.c)
 *     FreeContextDataBlock @ 0x1C0295BC0 (FreeContextDataBlock.c)
 *     EfspTraceLogAssert @ 0x1C029E1E4 (EfspTraceLogAssert.c)
 */

void __fastcall EfsCleanup(PVOID *a1, char a2, _DEVICE_OBJECT *a3)
{
  if ( *a1 )
    FreeContextDataBlock(a1);
  if ( a2 )
  {
    if ( !a3 )
      EfspTraceLogAssert(a1, 5LL, 2579LL, 3221225473LL);
    EfspDevCryptoSetup(a3, 1);
  }
}
