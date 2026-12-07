/*
 * XREFs of ReadObservanceInfo
 * Callers:
 *     FindObservanceInfoAtUtcTime
 * Callees:
 *     __security_check_cookie
 *     CanCheckPreviousEntry
 *     GetDstDataForPreviousYear
 *     GetNoDstStart
 *     GetObservanceEnd
 *     GetTransitionInfo
 *     memset_0
 */

__int64 __fastcall ReadObservanceInfo(unsigned __int64 *a1, __int64 a2, __int64 a3, int *a4, int *a5, __int64 a6)
{
  unsigned int NoDstStart; // edi
  __int64 v11; // rax
  int v12; // r8d
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  int v15; // eax
  int v16; // r9d
  int v17; // eax
  __int64 v18; // rcx
  __int128 v19; // xmm2
  __int128 v20; // xmm1
  __int16 v21; // ax
  __int128 v22; // xmm0
  __int64 v23; // rax
  int v24; // edx
  DWORD v25; // edx
  int v26; // eax
  __int64 v27; // r8
  int v28; // edx
  BOOL v29; // eax
  int v30; // edx
  __int64 v31; // rax
  FILETIME v33[2]; // [rsp+30h] [rbp-79h] BYREF
  FILETIME FileTime; // [rsp+40h] [rbp-69h] BYREF
  __int128 v35; // [rsp+48h] [rbp-61h] BYREF
  __int64 v36; // [rsp+58h] [rbp-51h]
  _OWORD v37[2]; // [rsp+60h] [rbp-49h] BYREF
  __int128 v38; // [rsp+80h] [rbp-29h]
  __int128 v39; // [rsp+90h] [rbp-19h]
  __int64 v40; // [rsp+A0h] [rbp-9h]

  NoDstStart = 0;
  v11 = *(_QWORD *)(a2 + 32) - *(_QWORD *)(a2 + 48);
  if ( !v11 )
  {
    v11 = *(_QWORD *)(a2 + 40) - *(_QWORD *)(a2 + 56);
  }
  if ( !v11 )
  {
    *a5 = *(_DWORD *)(a2 + 20);
    if ( !a6 )
    {
      return NoDstStart;
    }
    v33[0].dwLowDateTime = 0;
    *(_DWORD *)(a6 + 4) = 0;
    NoDstStart = GetNoDstStart((__int128 *)a2, 1, a6 + 8, v33);
    if ( (NoDstStart & 0x80000000) != 0 )
    {
      return NoDstStart;
    }
    *(_DWORD *)a6 = 0;
    if ( *(_WORD *)(a6 + 266) )
    {
      *(_DWORD *)a6 = *a5 - v33[0].dwLowDateTime;
    }
LABEL_48:
    v16 = 0;
    return (unsigned int)GetObservanceEnd((__int128 *)a2, a3, a4, v16, (_SYSTEMTIME *)(a6 + 284));
  }
  v12 = a4[2];
  v13 = *(_QWORD *)(a3 + 8) + 600000000LL * v12;
  v14 = *(_QWORD *)a3 + 600000000LL * a4[3];
  if ( v13 > *a1 )
  {
    if ( v14 > *a1 )
    {
      goto LABEL_16;
    }
    goto LABEL_11;
  }
  if ( *(_DWORD *)(a3 + 16) && v14 <= *a1 )
  {
LABEL_11:
    if ( *(_DWORD *)(a3 + 16) || v13 > *a1 )
    {
      *a5 = *a4;
      if ( !a6 )
      {
        return NoDstStart;
      }
      *(_DWORD *)(a6 + 4) = 0;
      NoDstStart = -2147467259;
      v17 = *a4 - a4[3];
      *(_DWORD *)a6 = v17;
      FileTime = (FILETIME)(*(_QWORD *)a3 + -600000000LL * v17);
      *(_DWORD *)(a6 + 280) = *a5;
      if ( !FileTimeToSystemTime(&FileTime, (LPSYSTEMTIME)(a6 + 264)) )
      {
        return NoDstStart;
      }
      goto LABEL_48;
    }
LABEL_16:
    if ( *(_DWORD *)(a3 + 16) )
    {
      if ( v13 <= *a1 )
      {
        return (unsigned int)-2147467259;
      }
    }
    else
    {
      if ( v14 <= *a1 )
      {
        return (unsigned int)-2147467259;
      }
      v12 = a4[3];
    }
    *a5 = v12;
    if ( !a6 )
    {
      return NoDstStart;
    }
    *(_DWORD *)((char *)v37 + 2) = 0;
    WORD3(v37[0]) = 0;
    memset_0(v37, 0, 0x42uLL);
    if ( (unsigned int)CanCheckPreviousEntry(a2) )
    {
      NoDstStart = GetDstDataForPreviousYear(v18, (__int64)v37);
    }
    else
    {
      v19 = *(_OWORD *)a2;
      v20 = *(_OWORD *)(a2 + 32);
      v21 = _mm_cvtsi128_si32(*(__m128i *)a2);
      v37[1] = *(_OWORD *)(a2 + 16);
      v22 = *(_OWORD *)(a2 + 48);
      v38 = v20;
      *(_QWORD *)&v20 = *(_QWORD *)(a2 + 64);
      v37[0] = v19;
      LOWORD(v37[0]) = v21 - 1;
      v39 = v22;
      v40 = v20;
    }
    if ( (NoDstStart & 0x80000000) != 0 )
    {
      return NoDstStart;
    }
    v36 = 0LL;
    v35 = 0LL;
    *(_OWORD *)&v33[0].dwLowDateTime = 0LL;
    NoDstStart = GetTransitionInfo((__int64)v37, (_FILETIME *)&v35, (int *)v33);
    if ( (NoDstStart & 0x80000000) != 0 )
    {
      return NoDstStart;
    }
    v23 = v38 - v39;
    if ( (_QWORD)v38 == (_QWORD)v39 )
    {
      v23 = *((_QWORD *)&v38 + 1) - *((_QWORD *)&v39 + 1);
    }
    if ( v23 )
    {
      v24 = *a5;
      if ( (_DWORD)v36 )
      {
        v25 = v24 - v33[0].dwHighDateTime;
        v26 = 0;
        v27 = v35 + 10000000LL * (int)(-60 * v25);
      }
      else
      {
        v25 = v24 - v33[0].dwLowDateTime;
        v26 = 1;
        v27 = *((_QWORD *)&v35 + 1) + 10000000LL * (int)(-60 * v25);
      }
      *(_DWORD *)a6 = v25;
      *(_DWORD *)(a6 + 4) = v26;
      *(_DWORD *)(a6 + 280) = *a5;
      v33[0] = (FILETIME)v27;
      if ( !FileTimeToSystemTime(v33, (LPSYSTEMTIME)(a6 + 264)) )
      {
        NoDstStart = -2147467259;
      }
      if ( (NoDstStart & 0x80000000) != 0 )
      {
        return NoDstStart;
      }
    }
    else
    {
      v28 = v36;
      v29 = *(_DWORD *)(a3 + 16) == 0;
      v33[0].dwLowDateTime = 0;
      *(_DWORD *)(a6 + 4) = v29;
      NoDstStart = GetNoDstStart((__int128 *)a2, v28, a6 + 8, v33);
      if ( (NoDstStart & 0x80000000) != 0 )
      {
        return NoDstStart;
      }
      *(_DWORD *)a6 = *a5 - v33[0].dwLowDateTime;
    }
    if ( *(_DWORD *)(a3 + 16) )
    {
      v30 = a4[1];
      v31 = *(_QWORD *)(a3 + 8) + 600000000LL * (a4[2] - v30);
    }
    else
    {
      v30 = *a4;
      v31 = *(_QWORD *)a3 + 600000000LL * (a4[3] - *a4);
    }
    v33[0] = (FILETIME)v31;
    *(_DWORD *)(a6 + 556) = v30;
    if ( !FileTimeToSystemTime(v33, (LPSYSTEMTIME)(a6 + 540)) )
    {
      return (unsigned int)-2147467259;
    }
    return NoDstStart;
  }
  *a5 = a4[1];
  if ( a6 )
  {
    v15 = a4[1] - a4[2];
    *(_DWORD *)a6 = v15;
    NoDstStart = -2147467259;
    *(_DWORD *)(a6 + 4) = 1;
    FileTime = (FILETIME)(*(_QWORD *)(a3 + 8) + -600000000LL * v15);
    if ( FileTimeToSystemTime(&FileTime, (LPSYSTEMTIME)(a6 + 264)) )
    {
      v16 = 1;
      *(_DWORD *)(a6 + 280) = *a5;
      return (unsigned int)GetObservanceEnd((__int128 *)a2, a3, a4, v16, (_SYSTEMTIME *)(a6 + 284));
    }
  }
  return NoDstStart;
}
