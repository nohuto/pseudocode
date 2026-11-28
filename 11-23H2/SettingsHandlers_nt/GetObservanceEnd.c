/*
 * XREFs of GetObservanceEnd @ 0x180224818
 * Callers:
 *     ReadObservanceInfo @ 0x180225118 (ReadObservanceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     CanCheckNextEntry @ 0x180223BD0 (CanCheckNextEntry.c)
 *     GetDstDataForNextYear @ 0x18022420C (GetDstDataForNextYear.c)
 *     GetTransitionInfo @ 0x180224D44 (GetTransitionInfo.c)
 */

__int64 __fastcall GetObservanceEnd(__int128 *a1, __int64 a2, int *a3, int a4, _SYSTEMTIME *a5)
{
  int TransitionInfo; // edi
  __int64 v10; // rax
  int v11; // eax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  int v15; // ebx
  int DstDataForNextYear; // r9d
  __int64 v17; // rcx
  int v18; // ebx
  FILETIME v19; // rax
  __int64 v20; // rax
  int v22; // [rsp+20h] [rbp-C1h] BYREF
  int v23; // [rsp+24h] [rbp-BDh]
  int v24; // [rsp+28h] [rbp-B9h]
  int v25; // [rsp+2Ch] [rbp-B5h]
  FILETIME FileTime; // [rsp+38h] [rbp-A9h] BYREF
  __int128 v27; // [rsp+40h] [rbp-A1h] BYREF
  __int128 v28; // [rsp+50h] [rbp-91h]
  __int128 v29; // [rsp+60h] [rbp-81h]
  __int128 v30; // [rsp+70h] [rbp-71h]
  __int64 v31; // [rsp+80h] [rbp-61h]
  _OWORD v32[2]; // [rsp+90h] [rbp-51h] BYREF
  __int128 v33; // [rsp+B0h] [rbp-31h]
  __int128 v34; // [rsp+C0h] [rbp-21h]
  __int64 v35; // [rsp+D0h] [rbp-11h]
  _QWORD v36[3]; // [rsp+E0h] [rbp-1h] BYREF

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
  v12 = a1[1];
  v27 = *a1;
  v13 = a1[2];
  v28 = v12;
  v14 = a1[3];
  v29 = v13;
  v31 = *((_QWORD *)a1 + 8);
  v30 = v14;
  while ( 1 )
  {
    v15 = 0;
    if ( !(unsigned int)CanCheckNextEntry((__int64)&v27) )
      break;
    DstDataForNextYear = GetDstDataForNextYear((__int64)&v27, (__int64)v32);
    if ( DstDataForNextYear >= 0 && !a4 )
    {
      v17 = v33 - v34;
      if ( (_QWORD)v33 == (_QWORD)v34 )
        v17 = *((_QWORD *)&v33 + 1) - *((_QWORD *)&v34 + 1);
      if ( !v17 && (unsigned int)CanCheckNextEntry((__int64)v32) )
        v15 = 1;
    }
    TransitionInfo = DstDataForNextYear;
    v27 = v32[0];
    v29 = v33;
    v28 = v32[1];
    v31 = v35;
    v30 = v34;
    if ( !v15 || DstDataForNextYear < 0 )
      goto LABEL_23;
  }
  LOWORD(v27) = v27 + 1;
LABEL_23:
  if ( TransitionInfo >= 0 )
  {
    v20 = v29 - v30;
    if ( (_QWORD)v29 == (_QWORD)v30 )
      v20 = *((_QWORD *)&v29 + 1) - *((_QWORD *)&v30 + 1);
    if ( v20 )
    {
      TransitionInfo = GetTransitionInfo(&v27, v36, &v22);
      if ( TransitionInfo < 0 )
        return (unsigned int)TransitionInfo;
      if ( a4 )
      {
        v18 = v22;
        v19 = (FILETIME)(v36[0] + 600000000LL * (v25 - v22));
      }
      else
      {
        v18 = v23;
        v19 = (FILETIME)(v36[1] + 600000000LL * (v24 - v23));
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
