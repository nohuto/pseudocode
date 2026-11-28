/*
 * XREFs of GetNoDstStart @ 0x180277108
 * Callers:
 *     ReadObservanceInfo @ 0x180277B70 (ReadObservanceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     CanMoveToPreviousEntry @ 0x180276668 (CanMoveToPreviousEntry.c)
 *     GetDstDataForPreviousYear @ 0x180276D28 (GetDstDataForPreviousYear.c)
 *     GetTransitionInfo @ 0x1802778D0 (GetTransitionInfo.c)
 */

__int64 __fastcall GetNoDstStart(__int128 *a1, int a2, __int64 a3, _DWORD *a4)
{
  int TransitionInfo; // edi
  __int128 v9; // xmm0
  __m128i v10; // xmm2
  __m128i v11; // xmm1
  int v12; // ebx
  int DstDataForPreviousYear; // r9d
  __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  int v16; // eax
  int v17; // ebx
  FILETIME v18; // rax
  int v19; // eax
  __int128 v21; // [rsp+20h] [rbp-E0h] BYREF
  FILETIME FileTime; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v23; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v24; // [rsp+50h] [rbp-B0h]
  __m128i v25; // [rsp+60h] [rbp-A0h]
  __m128i v26; // [rsp+70h] [rbp-90h]
  __int64 v27; // [rsp+80h] [rbp-80h]
  __int128 v28; // [rsp+90h] [rbp-70h] BYREF
  __int64 v29; // [rsp+A0h] [rbp-60h]
  __int128 v30; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v31; // [rsp+C0h] [rbp-40h]
  __m128i v32; // [rsp+D0h] [rbp-30h]
  __m128i v33; // [rsp+E0h] [rbp-20h]
  __int64 v34; // [rsp+F0h] [rbp-10h]

  TransitionInfo = 0;
  memset_0((void *)a3, 0, 0x114uLL);
  v9 = *a1;
  v10 = (__m128i)a1[2];
  v31 = a1[1];
  v11 = (__m128i)a1[3];
  v30 = v9;
  *(_QWORD *)&v9 = *((_QWORD *)a1 + 8);
  v33 = v11;
  v32 = v10;
  v34 = v9;
  while ( 1 )
  {
    v12 = 0;
    if ( !(unsigned int)CanMoveToPreviousEntry((__int64)&v30) )
      break;
    *(_DWORD *)((char *)&v23 + 2) = 0;
    WORD3(v23) = 0;
    memset_0(&v23, 0, 0x42uLL);
    DstDataForPreviousYear = GetDstDataForPreviousYear((__int64)&v30, (__int64)&v23);
    if ( DstDataForPreviousYear >= 0 )
    {
      v14 = v25.m128i_i64[0] - v26.m128i_i64[0];
      if ( v25.m128i_i64[0] == v26.m128i_i64[0] )
        v14 = v25.m128i_i64[1] - v26.m128i_i64[1];
      if ( v14 || !(unsigned int)CanMoveToPreviousEntry((__int64)&v23) )
        LOWORD(v23) = v24;
      else
        v12 = 1;
    }
    TransitionInfo = DstDataForPreviousYear;
    v10 = v25;
    v30 = v23;
    v31 = v24;
    v11 = v26;
    v33 = v26;
    v34 = v27;
    v32 = v25;
    if ( !v12 || DstDataForPreviousYear < 0 )
      goto LABEL_14;
  }
  LOWORD(v30) = v30 - 1;
LABEL_14:
  if ( TransitionInfo >= 0 )
  {
    v15 = v10.m128i_i64[0] - v11.m128i_i64[0];
    if ( v10.m128i_i64[0] == v11.m128i_i64[0] )
      v15 = _mm_srli_si128(v10, 8).m128i_u64[0] - _mm_srli_si128(v11, 8).m128i_u64[0];
    if ( v15 )
    {
      v29 = 0LL;
      v28 = 0LL;
      v21 = 0LL;
      TransitionInfo = GetTransitionInfo(&v30, &v28, &v21);
      if ( TransitionInfo < 0 )
        return (unsigned int)TransitionInfo;
      if ( a2 )
      {
        v16 = HIDWORD(v21);
        v17 = v21;
        *a4 = HIDWORD(v21);
        v18 = (FILETIME)(v28 + 600000000LL * (v16 - v17));
      }
      else
      {
        v19 = DWORD2(v21);
        v17 = DWORD1(v21);
        *a4 = DWORD2(v21);
        v18 = (FILETIME)(*((_QWORD *)&v28 + 1) + 600000000LL * (v19 - v17));
      }
    }
    else
    {
      v17 = 0;
      *a4 = 0;
      v18 = 0LL;
    }
    FileTime = v18;
    TransitionInfo = -2147467259;
    if ( !*(_QWORD *)&v18 || FileTimeToSystemTime(&FileTime, (LPSYSTEMTIME)(a3 + 256)) )
    {
      *(_DWORD *)(a3 + 272) = v17;
      return 0;
    }
  }
  return (unsigned int)TransitionInfo;
}
