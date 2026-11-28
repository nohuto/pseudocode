/*
 * XREFs of EfsCleanup @ 0x1C02A3A70
 * Callers:
 *     EfsDeleteContextOnError @ 0x1C02A3B30 (EfsDeleteContextOnError.c)
 *     SetEfsData @ 0x1C02ABB24 (SetEfsData.c)
 * Callees:
 *     EfspDevCryptoSetup @ 0x1C006C9A4 (EfspDevCryptoSetup.c)
 *     FreeContextDataBlock @ 0x1C01E0640 (FreeContextDataBlock.c)
 *     EfspTraceLogAssert @ 0x1C02AB758 (EfspTraceLogAssert.c)
 */

void __fastcall EfsCleanup(PVOID *a1, char a2, _DEVICE_OBJECT *a3)
{
  if ( *a1 )
    FreeContextDataBlock(a1);
  if ( a2 )
  {
    if ( !a3 )
      EfspTraceLogAssert(a1, 5LL, 2617LL, 3221225473LL);
    EfspDevCryptoSetup(a3, 1);
  }
}
