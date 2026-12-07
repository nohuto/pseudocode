/*
 * XREFs of SymCryptSha256Init
 * Callers:
 *     HashpInitHash
 *     SymCryptParallelSha256Init
 *     SymCryptParallelSha256ResultDone
 *     SymCryptSha256
 * Callees:
 *     <none>
 */

void __fastcall SymCryptSha256Init(__int64 a1)
{
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)a1 = 0;
  *(_OWORD *)(a1 + 96) = xmmword_140013898;
  *(_OWORD *)(a1 + 112) = xmmword_1400138A8;
}
