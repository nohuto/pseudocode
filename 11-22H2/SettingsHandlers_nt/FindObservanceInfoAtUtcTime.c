/*
 * XREFs of FindObservanceInfoAtUtcTime @ 0x180223D5C
 * Callers:
 *     GetObservanceInfoAtUtcTime @ 0x18022251C (GetObservanceInfoAtUtcTime.c)
 *     FindObservanceInfoAtUtcTime @ 0x180223D5C (FindObservanceInfoAtUtcTime.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     CanCheckNextEntry @ 0x180223BD0 (CanCheckNextEntry.c)
 *     CanCheckPreviousEntry @ 0x180223BF4 (CanCheckPreviousEntry.c)
 *     FindObservanceInfoAtUtcTime @ 0x180223D5C (FindObservanceInfoAtUtcTime.c)
 *     GetDstDataForNextYear @ 0x18022420C (GetDstDataForNextYear.c)
 *     GetDstDataForPreviousYear @ 0x180224260 (GetDstDataForPreviousYear.c)
 *     GetStartOfYearInUtc @ 0x180224BDC (GetStartOfYearInUtc.c)
 *     GetTransitionInfo @ 0x180224D44 (GetTransitionInfo.c)
 *     ReadObservanceInfo @ 0x180225118 (ReadObservanceInfo.c)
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
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  __m128i v16; // xmm2
  __int16 v17; // ax
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int64 v20; // rcx
  unsigned __int64 v21; // [rsp+30h] [rbp-89h] BYREF
  __int128 v22; // [rsp+38h] [rbp-81h] BYREF
  __m128i v23; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v24[48]; // [rsp+60h] [rbp-59h] BYREF
  __int64 v25; // [rsp+90h] [rbp-29h]
  __int128 v26; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-9h]

  v27 = 0LL;
  v26 = 0LL;
  v7 = a3 & 1;
  v8 = a3 & 2;
  v22 = 0LL;
  result = GetTransitionInfo(a1, &v26, &v22);
  if ( (int)result >= 0 )
  {
    if ( v7 )
    {
      v12 = HIDWORD(v22);
      if ( (_DWORD)v27 )
        v12 = DWORD2(v22);
      GetStartOfYearInUtc(*a1, v12, &v21);
      if ( v21 > *a2 )
      {
        if ( (unsigned int)CanCheckPreviousEntry((__int64)a1, v13, v14) )
        {
          result = GetDstDataForPreviousYear(v20, &v23);
          goto LABEL_9;
        }
        v16 = *(__m128i *)a1;
        v17 = _mm_cvtsi128_si32(*(__m128i *)a1) - 1;
LABEL_13:
        v18 = *((_OWORD *)a1 + 2);
        *(_OWORD *)v24 = *((_OWORD *)a1 + 1);
        v19 = *((_OWORD *)a1 + 3);
        *(_OWORD *)&v24[16] = v18;
        *(_QWORD *)&v18 = *((_QWORD *)a1 + 8);
        v23 = v16;
        *(_OWORD *)&v24[32] = v19;
        v25 = v18;
        v23.m128i_i16[0] = v17;
        return FindObservanceInfoAtUtcTime((unsigned int)&v23, (_DWORD)a2, a3 & 0xFFFFFFFE, a4, a5);
      }
      GetStartOfYearInUtc((unsigned __int16)(*a1 + 1), HIDWORD(v27), &v21);
      if ( v21 <= *a2 )
      {
        if ( (unsigned int)CanCheckNextEntry((__int64)a1) )
        {
          result = GetDstDataForNextYear(v15, &v23);
LABEL_9:
          if ( (int)result < 0 )
            return result;
          if ( v8 )
          {
            *(_WORD *)v24 = 0;
            memset(&v24[12], 0, 36);
          }
          return FindObservanceInfoAtUtcTime((unsigned int)&v23, (_DWORD)a2, a3 & 0xFFFFFFFE, a4, a5);
        }
        v16 = *(__m128i *)a1;
        v17 = _mm_cvtsi128_si32(*(__m128i *)a1) + 1;
        goto LABEL_13;
      }
    }
    return ReadObservanceInfo(a2, a1, &v26, &v22, a4, a5);
  }
  return result;
}
