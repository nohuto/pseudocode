/*
 * XREFs of SymCryptFdefModSubGeneric
 * Callers:
 *     SymCryptFdefModInvGeneric
 * Callees:
 *     SymCryptFdefMaskedCopy
 *     SymCryptFdefRawAdd
 *     SymCryptFdefRawSub
 *     xHalTimerWatchdogStop
 */

void __fastcall SymCryptFdefModSubGeneric(
        __int64 a1,
        unsigned __int64 *a2,
        _QWORD *a3,
        __m128i *a4,
        __m128i *a5,
        __int64 a6)
{
  int v6; // r14d
  __int64 v11; // [rsp+20h] [rbp-8h]

  v6 = *(_DWORD *)(a1 + 4);
  xHalTimerWatchdogStop((__int64)a5, a6, (unsigned int)((v6 << 8) + 64), (__int64)a4, v11);
  LODWORD(a3) = SymCryptFdefRawSub(a2, a3, a4, v6);
  SymCryptFdefRawAdd(a4, (_QWORD *)(a1 + 128), a5, v6);
  SymCryptFdefMaskedCopy(a5, a4, v6, -(int)a3);
}
