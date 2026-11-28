/*
 * XREFs of FindObservanceInfoAtUtcTime @ 0x1802767B8
 * Callers:
 *     GetObservanceInfoAtUtcTime @ 0x180274E3C (GetObservanceInfoAtUtcTime.c)
 *     FindObservanceInfoAtUtcTime @ 0x1802767B8 (FindObservanceInfoAtUtcTime.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     CanCheckNextEntry @ 0x180276610 (CanCheckNextEntry.c)
 *     CanCheckPreviousEntry @ 0x180276634 (CanCheckPreviousEntry.c)
 *     FindObservanceInfoAtUtcTime @ 0x1802767B8 (FindObservanceInfoAtUtcTime.c)
 *     GetDstDataForNextYear @ 0x180276CD4 (GetDstDataForNextYear.c)
 *     GetDstDataForPreviousYear @ 0x180276D28 (GetDstDataForPreviousYear.c)
 *     GetStartOfYearInUtc @ 0x180277760 (GetStartOfYearInUtc.c)
 *     GetTransitionInfo @ 0x1802778D0 (GetTransitionInfo.c)
 *     ReadObservanceInfo @ 0x180277B70 (ReadObservanceInfo.c)
 */

__int64 __fastcall FindObservanceInfoAtUtcTime(
        unsigned __int16 *a1,
        unsigned __int64 *a2,
        int a3,
        __int64 a4,
        __int64 a5)
{
  int v7; // r13d
  int v8; // r14d
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __m128i v14; // xmm2
  __int16 v15; // ax
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rcx
  unsigned __int64 v21; // [rsp+30h] [rbp-89h] BYREF
  __int128 v22; // [rsp+38h] [rbp-81h] BYREF
  __m128i v23; // [rsp+50h] [rbp-69h] BYREF
  __int128 v24; // [rsp+60h] [rbp-59h]
  __int128 v25; // [rsp+70h] [rbp-49h]
  __int128 v26; // [rsp+80h] [rbp-39h]
  __int64 v27; // [rsp+90h] [rbp-29h]
  __int128 v28; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v29; // [rsp+B0h] [rbp-9h]

  v29 = 0LL;
  v28 = 0LL;
  v7 = a3 & 1;
  v8 = a3 & 2;
  v22 = 0LL;
  result = GetTransitionInfo(a1, &v28, &v22);
  if ( (int)result >= 0 )
  {
    v21 = 0LL;
    if ( v7 )
    {
      v12 = HIDWORD(v22);
      if ( (_DWORD)v29 )
        v12 = DWORD2(v22);
      GetStartOfYearInUtc(*a1, v12, &v21);
      if ( v21 > *a2 )
      {
        *(__int32 *)((char *)v23.m128i_i32 + 2) = 0;
        v23.m128i_i16[3] = 0;
        memset_0(&v23, 0, 0x42uLL);
        if ( (unsigned int)CanCheckPreviousEntry((__int64)a1, v18, v19) )
        {
          result = GetDstDataForPreviousYear(v20, &v23);
          goto LABEL_9;
        }
        v14 = *(__m128i *)a1;
        v15 = _mm_cvtsi128_si32(*(__m128i *)a1) - 1;
LABEL_13:
        v16 = *((_OWORD *)a1 + 2);
        v24 = *((_OWORD *)a1 + 1);
        v17 = *((_OWORD *)a1 + 3);
        v25 = v16;
        *(_QWORD *)&v16 = *((_QWORD *)a1 + 8);
        v23 = v14;
        v26 = v17;
        v27 = v16;
        v23.m128i_i16[0] = v15;
        return FindObservanceInfoAtUtcTime((unsigned int)&v23, (_DWORD)a2, a3 & 0xFFFFFFFE, a4, a5);
      }
      GetStartOfYearInUtc((unsigned __int16)(*a1 + 1), HIDWORD(v29), &v21);
      if ( v21 <= *a2 )
      {
        *(__int32 *)((char *)v23.m128i_i32 + 2) = 0;
        v23.m128i_i16[3] = 0;
        memset_0(&v23, 0, 0x42uLL);
        if ( (unsigned int)CanCheckNextEntry((__int64)a1) )
        {
          result = GetDstDataForNextYear(v13, &v23);
LABEL_9:
          if ( (int)result < 0 )
            return result;
          if ( v8 )
          {
            LOWORD(v24) = 0;
            v25 = 0LL;
            HIDWORD(v24) = 0;
            v26 = 0LL;
          }
          return FindObservanceInfoAtUtcTime((unsigned int)&v23, (_DWORD)a2, a3 & 0xFFFFFFFE, a4, a5);
        }
        v14 = *(__m128i *)a1;
        v15 = _mm_cvtsi128_si32(*(__m128i *)a1) + 1;
        goto LABEL_13;
      }
    }
    return ReadObservanceInfo(a2, a1, &v28, &v22, a4, a5);
  }
  return result;
}
