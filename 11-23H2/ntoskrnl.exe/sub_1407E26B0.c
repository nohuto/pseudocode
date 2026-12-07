/*
 * XREFs of sub_1407E26B0
 * Callers:
 *     sub_1407E21D4
 *     WbAddWarbirdEncryptionSegment
 *     WbDecryptEncryptionSegment
 *     WbGetInitializedEncryptionSegment
 *     WbGetWarbirdEncryptionSegment
 *     WbInPlaceEncryptionUnloadModule
 *     WbReEncryptEncryptionSegment
 * Callees:
 *     sub_1407F2990
 */

signed __int64 __fastcall sub_1407E26B0(volatile signed __int64 *a1)
{
  signed __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 )
  {
    v1 = _InterlockedDecrement64(a1);
    if ( !v1 )
    {
      sub_1407F2990(a1);
    }
  }
  return v1;
}
