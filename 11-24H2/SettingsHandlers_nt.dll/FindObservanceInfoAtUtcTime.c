/*
 * XREFs of FindObservanceInfoAtUtcTime
 * Callers:
 *     FindObservanceInfoAtUtcTime
 *     GetObservanceInfoAtUtcTime
 * Callees:
 *     __security_check_cookie
 *     CanCheckNextEntry
 *     CanCheckPreviousEntry
 *     FindObservanceInfoAtUtcTime
 *     GetDstDataForNextYear
 *     GetDstDataForPreviousYear
 *     GetStartOfYearInUtc
 *     GetTransitionInfo
 *     memset_0
 *     ReadObservanceInfo
 */

__int64 __fastcall FindObservanceInfoAtUtcTime(__int64 a1, unsigned __int64 *a2, int a3, int *a4, __int64 a5)
{
  int v7; // r13d
  int v8; // r14d
  __int64 result; // rax
  int v12; // edx
  __int64 v13; // rcx
  __m128i v14; // xmm2
  __int16 v15; // ax
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int64 v18; // rcx
  unsigned __int64 v19; // [rsp+30h] [rbp-89h] BYREF
  __int128 v20; // [rsp+38h] [rbp-81h] BYREF
  __m128i v21; // [rsp+50h] [rbp-69h] BYREF
  __int128 v22; // [rsp+60h] [rbp-59h]
  __int128 v23; // [rsp+70h] [rbp-49h]
  __int128 v24; // [rsp+80h] [rbp-39h]
  __int64 v25; // [rsp+90h] [rbp-29h]
  __int128 v26; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-9h]

  v27 = 0LL;
  v26 = 0LL;
  v7 = a3 & 1;
  v8 = a3 & 2;
  v20 = 0LL;
  result = GetTransitionInfo(a1, (_FILETIME *)&v26, (int *)&v20);
  if ( (int)result >= 0 )
  {
    v19 = 0LL;
    if ( v7 )
    {
      v12 = HIDWORD(v20);
      if ( (_DWORD)v27 )
      {
        v12 = DWORD2(v20);
      }
      GetStartOfYearInUtc(*(_WORD *)a1, v12, (__int64 *)&v19);
      if ( v19 > *a2 )
      {
        *(__int32 *)((char *)v21.m128i_i32 + 2) = 0;
        v21.m128i_i16[3] = 0;
        memset_0(&v21, 0, 0x42uLL);
        if ( (unsigned int)CanCheckPreviousEntry(a1) )
        {
          result = GetDstDataForPreviousYear(v18, (__int64)&v21);
          goto LABEL_9;
        }
        v14 = *(__m128i *)a1;
        v15 = _mm_cvtsi128_si32(*(__m128i *)a1) - 1;
LABEL_13:
        v16 = *(_OWORD *)(a1 + 32);
        v22 = *(_OWORD *)(a1 + 16);
        v17 = *(_OWORD *)(a1 + 48);
        v23 = v16;
        *(_QWORD *)&v16 = *(_QWORD *)(a1 + 64);
        v21 = v14;
        v24 = v17;
        v25 = v16;
        v21.m128i_i16[0] = v15;
        return FindObservanceInfoAtUtcTime((unsigned int)&v21, (_DWORD)a2, a3 & 0xFFFFFFFE, (_DWORD)a4, a5);
      }
      GetStartOfYearInUtc(*(_WORD *)a1 + 1, SHIDWORD(v27), (__int64 *)&v19);
      if ( v19 <= *a2 )
      {
        *(__int32 *)((char *)v21.m128i_i32 + 2) = 0;
        v21.m128i_i16[3] = 0;
        memset_0(&v21, 0, 0x42uLL);
        if ( (unsigned int)CanCheckNextEntry(a1) )
        {
          result = GetDstDataForNextYear(v13, (__int64)&v21);
LABEL_9:
          if ( (int)result < 0 )
          {
            return result;
          }
          if ( v8 )
          {
            LOWORD(v22) = 0;
            v23 = 0LL;
            HIDWORD(v22) = 0;
            v24 = 0LL;
          }
          return FindObservanceInfoAtUtcTime((unsigned int)&v21, (_DWORD)a2, a3 & 0xFFFFFFFE, (_DWORD)a4, a5);
        }
        v14 = *(__m128i *)a1;
        v15 = _mm_cvtsi128_si32(*(__m128i *)a1) + 1;
        goto LABEL_13;
      }
    }
    return ReadObservanceInfo(a2, a1, (__int64)&v26, (int *)&v20, a4, a5);
  }
  return result;
}
