/*
 * XREFs of MiSetWsleProtection
 * Callers:
 *     MiBuildForkPte
 *     MiCombineInitialInstance
 *     MiSetProtectionOnSection
 *     MiSetReadOnlyOnSectionView
 * Callees:
 *     MiGetWsleContents
 *     MiWriteValidPteVolatile
 */

signed __int64 __fastcall MiSetWsleProtection(__int64 a1, unsigned __int64 a2)
{
  char WsleContents; // al
  char v3; // r9
  unsigned __int64 v4; // r10

  WsleContents = MiGetWsleContents(a1, a2);
  return MiWriteValidPteVolatile(
           (volatile signed __int64 *)(((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL),
           0x80000000,
           (16 * (v3 & 7)) | WsleContents & 0x8Fu);
}
