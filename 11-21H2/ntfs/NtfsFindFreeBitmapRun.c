/*
 * XREFs of NtfsFindFreeBitmapRun @ 0x1C01A89BC
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C0140DD0 (NtfsAllocateClustersPriv.c)
 *     NtfsInitializeMftZone @ 0x1C0193B04 (NtfsInitializeMftZone.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00D086C (NtfsAddRecentlyDeallocated.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00D2110 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsAddCachedRunMult @ 0x1C01517C0 (NtfsAddCachedRunMult.c)
 *     NtfsScanBitmapRange @ 0x1C01FD970 (NtfsScanBitmapRange.c)
 */

bool __fastcall NtfsFindFreeBitmapRun(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        signed __int64 a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 *v9; // r13
  __int64 *v10; // r15
  __int64 v11; // rcx
  PVOID v12; // r9
  char v13; // bl
  __int64 v14; // rdx
  signed __int64 v15; // rdx
  signed __int64 v16; // rsi
  signed __int64 v17; // r14
  __int16 v18; // r11
  _QWORD *v19; // r12
  signed __int64 v20; // r10
  signed __int64 v21; // r15
  ULONG v22; // r13d
  ULONG v23; // edx
  __int64 v24; // rsi
  ULONG SizeOfBitMap; // edx
  ULONG v26; // r12d
  ULONG ClearBits; // r15d
  __int64 v28; // rcx
  signed __int64 v29; // r12
  ULONG NextForwardRunClear; // eax
  ULONG v31; // ecx
  ULONG ClearRuns; // eax
  ULONG v33; // r8d
  ULONG StartingIndex; // ecx
  __int64 NumberOfBits; // rdx
  unsigned int v36; // eax
  _RTL_BITMAP_RUN *p_RunArray; // r9
  unsigned int v38; // ecx
  signed __int64 v39; // rcx
  signed __int64 v40; // r8
  signed __int64 v41; // rcx
  signed __int64 v42; // rdx
  __int64 v43; // rax
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-2C0h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-2B0h] BYREF
  __int16 v48; // [rsp+60h] [rbp-2A8h]
  ULONG v49; // [rsp+64h] [rbp-2A4h]
  ULONG StartingRunIndex; // [rsp+68h] [rbp-2A0h] BYREF
  unsigned int v51; // [rsp+6Ch] [rbp-29Ch]
  int v52[2]; // [rsp+70h] [rbp-298h] BYREF
  __int64 v53; // [rsp+78h] [rbp-290h]
  int v54[2]; // [rsp+80h] [rbp-288h]
  signed __int64 *v55; // [rsp+88h] [rbp-280h]
  _QWORD *v56; // [rsp+90h] [rbp-278h]
  signed __int64 v57; // [rsp+98h] [rbp-270h]
  __int64 *v58; // [rsp+A0h] [rbp-268h]
  ULONG NumberToFind[2]; // [rsp+A8h] [rbp-260h]
  signed __int64 v60; // [rsp+B0h] [rbp-258h]
  __int64 v61; // [rsp+B8h] [rbp-250h]
  _RTL_BITMAP_RUN RunArray; // [rsp+C0h] [rbp-248h] BYREF
  char v63; // [rsp+C8h] [rbp-240h] BYREF

  *(_QWORD *)NumberToFind = a4;
  v61 = a3;
  *(_QWORD *)v54 = a1;
  v9 = (__int64 *)a7;
  v55 = (signed __int64 *)a7;
  v10 = (__int64 *)a8;
  v58 = (__int64 *)a8;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)v52 = 0LL;
  v11 = *(_QWORD *)(a2 + 296);
  StartingRunIndex = 0;
  v12 = 0LL;
  Bcb = 0LL;
  v13 = a6 & 1 | (a6 >> 1) & 4 | ((a6 & 6) != 0 ? 2 : 0);
  v14 = *(_QWORD *)(a2 + 5432);
  if ( v14 >= v11 )
    v14 = v11;
  v15 = v14 - 1;
  v60 = v15;
  v16 = a5;
  v17 = a5;
  if ( a5 == -1 || a5 > v15 )
  {
    v16 = 0LL;
    a5 = 0LL;
    v17 = 0LL;
  }
  v18 = 1;
LABEL_6:
  v48 = v18;
  if ( (unsigned __int16)v18 <= 2u )
  {
    v19 = *(_QWORD **)(a3 + 72);
    while ( 1 )
    {
      v56 = v19;
      if ( v19 == (_QWORD *)(a3 + 72) )
      {
        ++v18;
        goto LABEL_6;
      }
      if ( !v19[4] )
        goto LABEL_120;
      v20 = v19[2];
      if ( v15 < v20 || v18 == 1 && v17 > v19[3] )
        goto LABEL_120;
      if ( v18 == 2 && v16 <= v20 )
        goto LABEL_120;
      if ( v19[3] + 1LL <= v15 + 1 )
        v15 = v19[3];
      v21 = v15 + 1;
      v57 = v15 + 1;
      if ( v18 == 2 )
      {
        if ( v21 >= v16 + 1 )
          v21 = v16;
        v57 = v21;
      }
      if ( v17 < v20 || v18 == 2 )
        v17 = v20;
      if ( *(__int64 *)NumberToFind > 0xFFFFFFFFLL )
      {
        v22 = -1;
        v49 = -1;
        v23 = -1;
        v51 = -1;
      }
      else
      {
        v22 = NumberToFind[0];
        v49 = NumberToFind[0];
        v23 = NumberToFind[0];
        v51 = NumberToFind[0];
      }
      if ( v21 - v17 < v23 )
        v51 = v21 - v17;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v17 >= v21 )
          {
            v10 = v58;
LABEL_48:
            v9 = v55;
            goto LABEL_95;
          }
          v13 &= ~0x20u;
          NtfsMapOrPinPageInBitmap(*(__int64 *)v54, a2, v17, (signed __int64 *)v52, &BitMapHeader, (__int64)&Bcb, 0);
          v24 = *(_QWORD *)v52;
          NtfsAddRecentlyDeallocated(*(__int64 *)v54, a2, *(LONGLONG *)v52, &BitMapHeader);
          if ( v24 < v19[2] )
          {
            v38 = *((_DWORD *)v19 + 4) - v24;
            BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer + ((unsigned __int64)v38 >> 3));
            SizeOfBitMap = BitMapHeader.SizeOfBitMap - v38;
            BitMapHeader.SizeOfBitMap -= v38;
            v24 = v19[2];
            *(_QWORD *)v52 = v24;
            v17 = v24;
            v53 = v24;
          }
          else
          {
            SizeOfBitMap = BitMapHeader.SizeOfBitMap;
          }
          if ( v24 + SizeOfBitMap > v21 )
          {
            SizeOfBitMap = v21 - v24;
            BitMapHeader.SizeOfBitMap = v21 - v24;
          }
          if ( (v13 & 2) != 0 )
            goto LABEL_29;
          v39 = *(_QWORD *)(a2 + 1488);
          if ( v39 > v24 )
          {
LABEL_72:
            v40 = *(_QWORD *)(a2 + 1496);
            if ( v40 < v24 + SizeOfBitMap )
            {
              if ( v17 < v39 )
              {
                SizeOfBitMap = v39 - v24;
                BitMapHeader.SizeOfBitMap = v39 - v24;
                v13 |= 0x20u;
                goto LABEL_29;
              }
LABEL_80:
              BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer
                                           + ((unsigned __int64)(unsigned int)(v40 - v24) >> 3));
              SizeOfBitMap -= v40 - v24;
              BitMapHeader.SizeOfBitMap = SizeOfBitMap;
              *(_QWORD *)v52 = v40;
              v53 = v40;
              v17 = v40;
              v24 = v40;
              goto LABEL_29;
            }
            if ( v39 > v24 && v39 < v24 + SizeOfBitMap )
            {
              SizeOfBitMap = v39 - v24;
              BitMapHeader.SizeOfBitMap = v39 - v24;
              goto LABEL_29;
            }
            goto LABEL_78;
          }
          if ( *(_QWORD *)(a2 + 1496) < v24 + SizeOfBitMap )
            break;
          v12 = Bcb;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            v12 = 0LL;
            Bcb = 0LL;
          }
          v17 = (v24 + 0x8000) & 0xFFFFFFFFFFFF8000uLL;
          v53 = v17;
        }
        if ( v39 > v24 )
          goto LABEL_72;
LABEL_78:
        v40 = *(_QWORD *)(a2 + 1496);
        if ( v40 > v24 && v40 < v24 + SizeOfBitMap )
          goto LABEL_80;
LABEL_29:
        if ( v24 + SizeOfBitMap > v21 )
          BitMapHeader.SizeOfBitMap = v21 - v24;
        v26 = v17 - v24;
        if ( v17 != a5
          || (v13 & 1) == 0
          || (ClearBits = RtlFindClearBits(&BitMapHeader, 1u, v26), StartingRunIndex = ClearBits, ClearBits != v26)
          && ClearBits != -1 )
        {
          ClearBits = RtlFindClearBits(&BitMapHeader, v22, v26);
        }
        if ( ClearBits != -1 )
        {
          v28 = v24 + ClearBits;
          *v55 = v28;
          if ( (v13 & 1) != 0 && v28 == a5 )
          {
            v22 = 0;
            v49 = 0;
            v29 = v57;
            while ( 1 )
            {
              NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, ClearBits, &StartingRunIndex);
              if ( !NextForwardRunClear || ClearBits != StartingRunIndex )
                break;
              v31 = NextForwardRunClear;
              if ( v22 + NextForwardRunClear >= v51 )
                v31 = v51 - v22;
              v22 += v31;
              v49 = v22;
              if ( (v13 & 2) == 0 )
              {
                v41 = *v55;
                v42 = *(_QWORD *)(a2 + 1488);
                if ( *v55 < v42 && v41 + v22 >= v42 )
                {
                  v22 = v42 - v41;
                  v49 = v42 - v41;
                  break;
                }
              }
              if ( v22 == v51
                || (v13 & 0x20) != 0
                || StartingRunIndex + NextForwardRunClear != BitMapHeader.SizeOfBitMap
                || v24 + BitMapHeader.SizeOfBitMap >= v29 )
              {
                break;
              }
              v17 = (v24 + 0x8000) & 0xFFFFFFFFFFFF8000uLL;
              v53 = v17;
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
              NtfsMapOrPinPageInBitmap(
                *(__int64 *)v54,
                a2,
                (v24 + 0x8000) & 0xFFFFFFFFFFFF8000uLL,
                (signed __int64 *)v52,
                &BitMapHeader,
                (__int64)&Bcb,
                0);
              v24 = *(_QWORD *)v52;
              NtfsAddRecentlyDeallocated(*(__int64 *)v54, a2, *(LONGLONG *)v52, &BitMapHeader);
              ClearBits = 0;
              if ( v17 >= v29 )
              {
                BitMapHeader.SizeOfBitMap = 0;
                break;
              }
              if ( v24 + BitMapHeader.SizeOfBitMap > v29 )
                BitMapHeader.SizeOfBitMap = v29 - v24;
            }
          }
          v10 = v58;
          *v58 = v22;
          if ( BitMapHeader.SizeOfBitMap )
          {
            ClearRuns = RtlFindClearRuns(&BitMapHeader, &RunArray, 0x40u, 1u);
            if ( ClearRuns )
              NtfsAddCachedRunMult(*(__int64 *)v54, a2, v24, (__int64)&RunArray, ClearRuns);
          }
          v13 |= 0x10u;
          v12 = Bcb;
          v19 = v56;
          goto LABEL_48;
        }
        v33 = RtlFindClearRuns(&BitMapHeader, &RunArray, 0x40u, 1u);
        if ( v33 )
          break;
        v12 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          v12 = 0LL;
          Bcb = 0LL;
        }
        if ( (v13 & 0x20) != 0 )
          v17 = *(_QWORD *)(a2 + 1496);
        else
          v17 = (v24 + 0x8000) & 0xFFFFFFFFFFFF8000uLL;
        v53 = v17;
        v21 = v57;
        v19 = v56;
      }
      StartingIndex = RunArray.StartingIndex;
      v9 = v55;
      *v55 = v24 + RunArray.StartingIndex;
      NumberOfBits = RunArray.NumberOfBits;
      v10 = v58;
      *v58 = RunArray.NumberOfBits;
      if ( NumberOfBits > *(__int64 *)NumberToFind )
      {
        RunArray.StartingIndex = NumberToFind[0] + StartingIndex;
        RunArray.NumberOfBits = NumberOfBits - NumberToFind[0];
        *v10 = *(_QWORD *)NumberToFind;
        v36 = 0;
        p_RunArray = &RunArray;
      }
      else
      {
        v36 = 1;
        p_RunArray = (_RTL_BITMAP_RUN *)&v63;
      }
      if ( v33 > v36 )
        NtfsAddCachedRunMult(*(__int64 *)v54, a2, v24, (__int64)p_RunArray, v33 - v36);
      v13 |= 0x10u;
      v12 = Bcb;
      v19 = v56;
LABEL_95:
      if ( v12 )
      {
        CcUnpinData(v12);
        v12 = 0LL;
        Bcb = 0LL;
      }
      if ( (v13 & 0x10) != 0 )
      {
        v43 = *v9;
        if ( *v9 >= *(_QWORD *)(a2 + 1488) && v43 < *(_QWORD *)(a2 + 1496) )
          v13 |= 8u;
        if ( *v10 > 0 )
        {
          if ( (a6 & 2) != 0 )
          {
            if ( !a5 || a5 == v43 )
              ++*(_DWORD *)(a2 + 4976);
          }
          else if ( (a6 & 4) != 0 )
          {
            ++*(_DWORD *)(a2 + 4980);
          }
          else
          {
            ++*(_DWORD *)(a2 + 4984);
          }
        }
        return (v13 & 8) != 0;
      }
      v18 = v48;
      v15 = v60;
      a3 = v61;
LABEL_120:
      v19 = (_QWORD *)*v19;
      v16 = a5;
    }
  }
  *v10 = 0LL;
  if ( (v13 & 4) != 0
    && (unsigned __int8)NtfsScanBitmapRange(
                          v54[0],
                          a2,
                          *(_QWORD *)(a2 + 1488),
                          *(__int64 *)NumberToFind,
                          (__int64)v9,
                          (__int64)v10) )
  {
    v13 |= 0x18u;
  }
  if ( *v10 > 0 )
  {
    if ( (a6 & 2) != 0 )
    {
      if ( !v16 || v16 == *v9 )
        ++*(_DWORD *)(a2 + 4976);
    }
    else if ( (a6 & 4) != 0 )
    {
      ++*(_DWORD *)(a2 + 4980);
    }
    else
    {
      ++*(_DWORD *)(a2 + 4984);
    }
  }
  return (v13 & 8) != 0;
}
