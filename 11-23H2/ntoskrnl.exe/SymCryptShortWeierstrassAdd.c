/*
 * XREFs of SymCryptShortWeierstrassAdd
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptEcpointCopy
 *     SymCryptEcpointCreate
 *     SymCryptEcpointMaskedCopy
 *     SymCryptModElementIsZero
 *     SymCryptShortWeierstrassAddDiffNonZero
 *     SymCryptShortWeierstrassAddSideChannelUnsafe
 *     SymCryptShortWeierstrassDouble
 *     SymCryptShortWeierstrassIsEqual
 *     SymCryptSizeofEcpointFromCurve
 */

void *__fastcall SymCryptShortWeierstrassAdd(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        _BYTE *a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v11; // eax
  __int64 v12; // rbp
  __m128i *v14; // r12
  __int64 v15; // rsi
  const __m128i *v16; // r14
  __int64 v17; // r15
  unsigned int IsZero; // ebp
  unsigned int v19; // edi
  unsigned int IsEqual; // ebx

  v11 = SymCryptSizeofEcpointFromCurve(a1);
  v12 = v11;
  if ( (a5 & 1) != 0 )
  {
    return SymCryptShortWeierstrassAddSideChannelUnsafe(a1, a2, a3, a4, a6, a7);
  }
  v14 = (__m128i *)SymCryptEcpointCreate(a6, v11, a1);
  v15 = a7 - 2 * v12;
  v16 = (const __m128i *)SymCryptEcpointCreate(v12 + a6, v12, a1);
  v17 = v12 + v12 + a6;
  IsZero = SymCryptModElementIsZero(
             *(_QWORD *)(a1 + 616),
             (__int32 *)((char *)a2[2].m128i_i32 + (unsigned int)(2 * *(_DWORD *)(a1 + 36))));
  v19 = SymCryptModElementIsZero(
          *(_QWORD *)(a1 + 616),
          (__int32 *)((char *)a3[2].m128i_i32 + (unsigned int)(2 * *(_DWORD *)(a1 + 36))));
  IsEqual = SymCryptShortWeierstrassIsEqual(a1, (__int64)a2, (__int64)a3, 1u, v17, v15);
  SymCryptShortWeierstrassAddDiffNonZero(a1, (__int64)a2, (__int64)a3, (__int64)v14, v17, v15);
  SymCryptShortWeierstrassDouble(a1, (__int64)a2, (__int64)v16, 0LL, v17, v15);
  SymCryptEcpointMaskedCopy(a1, v16, v14, IsEqual);
  SymCryptEcpointMaskedCopy(a1, a2, v14, v19);
  SymCryptEcpointMaskedCopy(a1, a3, v14, IsZero);
  return SymCryptEcpointCopy(a1, v14, a4);
}
