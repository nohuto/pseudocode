/*
 * XREFs of SymCryptFdefModMulGeneric
 * Callers:
 *     SymCryptFdefModInvGeneric
 * Callees:
 *     SymCryptFdefRawDivMod
 *     SymCryptFdefRawMul
 *     xHalTimerWatchdogStop
 */

void __fastcall SymCryptFdefModMulGeneric(
        __int64 a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        void *a4,
        _QWORD *Src,
        __int64 a6)
{
  unsigned int v6; // r14d
  void *v11; // [rsp+20h] [rbp-38h]

  v6 = *(_DWORD *)(a1 + 4);
  xHalTimerWatchdogStop((__int64)Src, a6, (v6 << 8) + 64, (__int64)a4, (__int64)v11);
  SymCryptFdefRawMul(a2, v6, a3, v6, Src);
  SymCryptFdefRawDivMod(Src, 2 * v6, (_DWORD *)(a1 + 64), 0LL, a4, &Src[16 * v6], a6 - (v6 << 7));
}
