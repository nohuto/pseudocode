/*
 * XREFs of HalGetScatterGatherListDmaThin
 * Callers:
 *     <none>
 * Callees:
 *     HalpBuildScatterGatherListDmaThin
 */

__int64 __fastcall HalGetScatterGatherListDmaThin(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v8; // [rsp+48h] [rbp-30h]

  return HalpBuildScatterGatherListDmaThin(
           a1,
           a2,
           0LL,
           a3,
           a4 - *(unsigned int *)(a3 + 44) - *(_QWORD *)(a3 + 32),
           a5,
           0,
           a6,
           a7,
           v8,
           0LL,
           0,
           0LL);
}
