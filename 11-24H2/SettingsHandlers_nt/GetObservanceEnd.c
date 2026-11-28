/*
 * XREFs of GetObservanceEnd @ 0x180277344
 * Callers:
 *     ReadObservanceInfo @ 0x180277B70 (ReadObservanceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     CanCheckNextEntry @ 0x180276610 (CanCheckNextEntry.c)
 *     GetDstDataForNextYear @ 0x180276CD4 (GetDstDataForNextYear.c)
 *     GetTransitionInfo @ 0x1802778D0 (GetTransitionInfo.c)
 */

__int64 __fastcall GetObservanceEnd(__int128 *a1, __int64 a2, int *a3, int a4, _SYSTEMTIME *a5)
{
  int TransitionInfo; // edi
  __int64 v10; // rax
  int v11; // eax
  __int128 v12; // xmm0
  __m128i v13; // xmm2
  __m128i v14; // xmm1
  int v15; // ebx
  int DstDataForNextYear; // r9d
  __int64 v17; // rcx
  int v18; // ebx
  FILETIME v19; // rax
  unsigned __int64 v20; // rcx
  __int128 v22; // [rsp+20h] [rbp-E0h] BYREF
  FILETIME FileTime; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h]
  __int128 v26; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v27; // [rsp+70h] [rbp-90h]
  __m128i v28; // [rsp+80h] [rbp-80h]
  __m128i v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+A0h] [rbp-60h]
  _OWORD v31[2]; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v32; // [rsp+D0h] [rbp-30h]
  __m128i v33; // [rsp+E0h] [rbp-20h]
  __int64 v34; // [rsp+F0h] [rbp-10h]

  TransitionInfo = 0;
  memset_0(a5, 0, 0x114uLL);
  v10 = *((_QWORD *)a1 + 4) - *((_QWORD *)a1 + 6);
  if ( !v10 )
    v10 = *((_QWORD *)a1 + 5) - *((_QWORD *)a1 + 7);
  if ( !v10 )
    goto LABEL_6;
  v11 = *(_DWORD *)(a2 + 16);
  if ( !v11 )
  {
    if ( a4 )
      goto LABEL_6;
LABEL_19:
    if ( v11 )
    {
      v18 = *a3;
      v19 = (FILETIME)(*(_QWORD *)a2 + 600000000LL * (a3[1] - *a3));
    }
    else
    {
      v18 = a3[1];
      v19 = (FILETIME)(*(_QWORD *)(a2 + 8) + 600000000LL * (*a3 - v18));
    }
LABEL_32:
    FileTime = v19;
    TransitionInfo = -2147467259;
    if ( !*(_QWORD *)&v19 || FileTimeToSystemTime(&FileTime, a5 + 16) )
    {
      *(_DWORD *)&a5[17].wYear = v18;
      return 0;
    }
    return (unsigned int)TransitionInfo;
  }
  if ( a4 == 1 )
    goto LABEL_19;
LABEL_6:
  v12 = *a1;
  v13 = (__m128i)a1[2];
  v27 = a1[1];
  v14 = (__m128i)a1[3];
  v26 = v12;
  *(_QWORD *)&v12 = *((_QWORD *)a1 + 8);
  v29 = v14;
  v28 = v13;
  v30 = v12;
  while ( 1 )
  {
    v15 = 0;
    if ( !(unsigned int)CanCheckNextEntry((__int64)&v26) )
      break;
    *(_DWORD *)((char *)v31 + 2) = 0;
    WORD3(v31[0]) = 0;
    memset_0(v31, 0, 0x42uLL);
    DstDataForNextYear = GetDstDataForNextYear((__int64)&v26, (__int64)v31);
    if ( DstDataForNextYear >= 0 && !a4 )
    {
      v17 = v32.m128i_i64[0] - v33.m128i_i64[0];
      if ( v32.m128i_i64[0] == v33.m128i_i64[0] )
        v17 = v32.m128i_i64[1] - v33.m128i_i64[1];
      if ( !v17 && (unsigned int)CanCheckNextEntry((__int64)v31) )
        v15 = 1;
    }
    TransitionInfo = DstDataForNextYear;
    v13 = v32;
    v26 = v31[0];
    v27 = v31[1];
    v14 = v33;
    v29 = v33;
    v30 = v34;
    v28 = v32;
    if ( !v15 || DstDataForNextYear < 0 )
      goto LABEL_23;
  }
  LOWORD(v26) = v26 + 1;
LABEL_23:
  if ( TransitionInfo >= 0 )
  {
    v20 = v13.m128i_i64[0] - v14.m128i_i64[0];
    if ( v13.m128i_i64[0] == v14.m128i_i64[0] )
      v20 = _mm_srli_si128(v13, 8).m128i_u64[0] - _mm_srli_si128(v14, 8).m128i_u64[0];
    if ( v20 )
    {
      v25 = 0LL;
      v24 = 0LL;
      v22 = 0LL;
      TransitionInfo = GetTransitionInfo(&v26, &v24, &v22);
      if ( TransitionInfo < 0 )
        return (unsigned int)TransitionInfo;
      if ( a4 )
      {
        v18 = v22;
        v19 = (FILETIME)(v24 + 600000000LL * (HIDWORD(v22) - (int)v22));
      }
      else
      {
        v18 = DWORD1(v22);
        v19 = (FILETIME)(*((_QWORD *)&v24 + 1) + 600000000LL * (DWORD2(v22) - DWORD1(v22)));
      }
    }
    else
    {
      v18 = 0;
      v19 = 0LL;
    }
    goto LABEL_32;
  }
  return (unsigned int)TransitionInfo;
}
