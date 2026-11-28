/*
 * XREFs of NtfsQueryViewIndex @ 0x1C019FC24
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00EB0B0 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRequest @ 0x1C0008B40 (NtfsPostRequest.c)
 *     NtfsMapUserBuffer @ 0x1C0009B6C (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfDereferenceForDefaultReader @ 0x1C004FBD8 (TxfDereferenceForDefaultReader.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00570D4 (NtfsUserDataAccessExceptionFilter.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F3A10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C011DB40 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtOfsFreeReadContext @ 0x1C0131D7C (NtOfsFreeReadContext.c)
 *     NtfsReleaseIndexCcb @ 0x1C0171AD0 (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C0171B44 (NtfsAcquireIndexCcb.c)
 *     NtfsGetNextViewEntry @ 0x1C01A0870 (NtfsGetNextViewEntry.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C01A0988 (NtfsInitializeViewIndexSearchKey.c)
 *     TxfBiasIndexResults @ 0x1C01B3400 (TxfBiasIndexResults.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C026E0AC (TxfReferenceTransactionForIsolation.c)
 *     TxfGetNextViewIsoEntry @ 0x1C02756A8 (TxfGetNextViewIsoEntry.c)
 */

__int64 __fastcall NtfsQueryViewIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // r12d
  int v8; // r8d
  __int64 v9; // rbx
  _BYTE *v10; // rsi
  int v11; // r15d
  BOOLEAN v12; // al
  _RTL_AVL_TABLE *v13; // rcx
  __int64 v14; // rcx
  char v15; // al
  int v16; // eax
  bool v17; // sf
  __int64 v18; // rsi
  const void **v19; // r15
  unsigned int v20; // ebx
  int v21; // ecx
  unsigned int v22; // esi
  unsigned int v23; // eax
  unsigned int v24; // ecx
  char *v25; // rcx
  char *v26; // rdx
  unsigned int v27; // eax
  unsigned int *v28; // rcx
  __int64 NextViewIsoEntry; // rax
  __int64 v30; // rcx
  char *v31; // r11
  char *v32; // r9
  _DWORD *v33; // r10
  __int64 v34; // rdx
  unsigned int v35; // ecx
  char *v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rsi
  unsigned int v39; // r8d
  unsigned int v40; // r8d
  BOOLEAN IsGenericTableEmptyAvl; // al
  _RTL_AVL_TABLE *v42; // rcx
  __int64 v43; // r9
  char v45; // [rsp+61h] [rbp-267h]
  char v46; // [rsp+62h] [rbp-266h]
  char v47; // [rsp+63h] [rbp-265h]
  char v48; // [rsp+64h] [rbp-264h]
  int v49; // [rsp+68h] [rbp-260h]
  unsigned int v51; // [rsp+78h] [rbp-250h]
  unsigned int v52; // [rsp+7Ch] [rbp-24Ch]
  unsigned int v53; // [rsp+84h] [rbp-244h]
  unsigned int v54; // [rsp+88h] [rbp-240h]
  int v55; // [rsp+8Ch] [rbp-23Ch] BYREF
  unsigned int v56; // [rsp+90h] [rbp-238h]
  unsigned int v57; // [rsp+94h] [rbp-234h]
  int v58; // [rsp+98h] [rbp-230h] BYREF
  unsigned int v59; // [rsp+9Ch] [rbp-22Ch]
  int v60; // [rsp+A0h] [rbp-228h] BYREF
  unsigned int *v61; // [rsp+A8h] [rbp-220h]
  __int64 v62; // [rsp+B0h] [rbp-218h]
  __int64 v63; // [rsp+B8h] [rbp-210h]
  __int64 v64; // [rsp+C0h] [rbp-208h]
  PRTL_AVL_TABLE Table; // [rsp+C8h] [rbp-200h]
  __int64 v66; // [rsp+D0h] [rbp-1F8h]
  __int64 v67; // [rsp+D8h] [rbp-1F0h]
  char *v68; // [rsp+E0h] [rbp-1E8h]
  __int64 v69; // [rsp+E8h] [rbp-1E0h]
  __int64 v70; // [rsp+F0h] [rbp-1D8h] BYREF
  __int64 v71; // [rsp+F8h] [rbp-1D0h]
  int v72; // [rsp+100h] [rbp-1C8h]
  unsigned int v73; // [rsp+104h] [rbp-1C4h]
  void *v74; // [rsp+108h] [rbp-1C0h]
  const void **v75; // [rsp+110h] [rbp-1B8h] BYREF
  _QWORD v76[3]; // [rsp+118h] [rbp-1B0h] BYREF
  __int64 v77; // [rsp+130h] [rbp-198h] BYREF
  PVOID P; // [rsp+138h] [rbp-190h]
  __int64 v79; // [rsp+140h] [rbp-188h]
  _RTL_AVL_TABLE *v80; // [rsp+148h] [rbp-180h]
  void *v81; // [rsp+150h] [rbp-178h]
  __int64 v82; // [rsp+158h] [rbp-170h] BYREF
  __int64 v83; // [rsp+160h] [rbp-168h]
  _QWORD v84[3]; // [rsp+168h] [rbp-160h] BYREF
  __int64 v85; // [rsp+180h] [rbp-148h]
  __int128 v86; // [rsp+190h] [rbp-138h]
  __int128 v87; // [rsp+1A0h] [rbp-128h]
  __int128 v88; // [rsp+1B0h] [rbp-118h]
  __int64 v89; // [rsp+1C0h] [rbp-108h]
  _OWORD v90[2]; // [rsp+1C8h] [rbp-100h] BYREF
  __int64 v91; // [rsp+1E8h] [rbp-E0h]
  _QWORD v92[18]; // [rsp+1F0h] [rbp-D8h] BYREF

  v69 = a3;
  v71 = a2;
  v67 = a1;
  v84[2] = a2;
  v85 = a2;
  v76[2] = a4;
  v76[1] = a5;
  v48 = 0;
  v47 = 0;
  v46 = 0;
  v55 = 0;
  v58 = 0;
  v7 = 0;
  v73 = 0;
  v51 = 0;
  v56 = 0;
  v54 = 0;
  v57 = 0;
  v84[0] = 0LL;
  v77 = 0LL;
  v61 = 0LL;
  v75 = 0LL;
  v70 = 0LL;
  v76[0] = 0LL;
  v83 = 0LL;
  v82 = 0LL;
  v63 = 0LL;
  Table = 0LL;
  v80 = 0LL;
  memset(v92, 0, sizeof(v92));
  v86 = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  v60 = 0;
  v64 = 0LL;
  v45 = 0;
  v9 = *(_QWORD *)(a2 + 184);
  v62 = v9;
  v84[1] = v9;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    LOBYTE(v8) = 1;
    return NtfsPostRequest((_DWORD *)a1, a2, v8, 0);
  }
  v59 = *(_DWORD *)(v9 + 8);
  v10 = *(_BYTE **)(v9 + 16);
  v11 = *(_BYTE *)(v9 + 2) & 1;
  v72 = *(_BYTE *)(v9 + 2) & 2;
  P = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 80LL) & 2) == 0 )
  {
    memset(v90, 0, sizeof(v90));
    v91 = 0LL;
    NtfsAcquireIndexCcb(a4, a5, (__int64)v90);
    v47 = 1;
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a4 + 176), a4, 0);
  if ( (*(_DWORD *)(a4 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2D092Du);
    v49 = -1073741202;
    goto LABEL_88;
  }
  if ( *(_DWORD *)(v9 + 24) == 29 )
  {
    v66 = *(_QWORD *)(v69 + 160);
    v79 = v66;
    IsGenericTableEmptyAvl = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v69 + 6032));
    v42 = 0LL;
    if ( !IsGenericTableEmptyAvl )
      v42 = (_RTL_AVL_TABLE *)(v69 + 6032);
    Table = v42;
    v80 = v42;
    v52 = 72;
    v53 = 16;
    v74 = NtOfsCollateUlongs;
    v81 = NtOfsCollateUlongs;
    if ( !v10 || (*v10 & 3) == 0 )
    {
LABEL_12:
      v9 = v62;
      goto LABEL_13;
    }
    if ( NtfsStatusDebugFlags )
    {
      v40 = 2951507;
      goto LABEL_98;
    }
LABEL_99:
    v49 = -1073741811;
    goto LABEL_88;
  }
  if ( *(_DWORD *)(v9 + 24) != 32 )
  {
    if ( *(_DWORD *)(v9 + 24) != 33 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_95:
        v49 = -1073741821;
        goto LABEL_88;
      }
      v39 = 2951568;
LABEL_94:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000003, v39);
      goto LABEL_95;
    }
    v66 = *(_QWORD *)(v69 + 152);
    v79 = v66;
    v12 = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v69 + 5928));
    v13 = 0LL;
    if ( !v12 )
      v13 = (_RTL_AVL_TABLE *)(v69 + 5928);
    Table = v13;
    v80 = v13;
    v52 = 16;
    v53 = 12;
    v74 = NtOfsCollateUlongs;
    v81 = NtOfsCollateUlongs;
    if ( !v10 || (*v10 & 3) == 0 )
      goto LABEL_12;
    if ( NtfsStatusDebugFlags )
    {
      v40 = 2951560;
LABEL_98:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v40);
      goto LABEL_99;
    }
    goto LABEL_99;
  }
  v66 = *(_QWORD *)(v69 + 136);
  v79 = v66;
  v52 = 56;
  v53 = 4;
  v74 = NtOfsCollateUlong;
  v81 = NtOfsCollateUlong;
  if ( v10 && *(_WORD *)v10 != 4 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_99;
    v40 = 2951531;
    goto LABEL_98;
  }
LABEL_13:
  if ( v66 != a4 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_95;
    v39 = 2951578;
    goto LABEL_94;
  }
  v49 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v9 + 48), 0, 0, 0LL);
  if ( v49 )
    goto LABEL_88;
  v14 = *(_QWORD *)(a5 + 80);
  if ( !v14 || (*(_DWORD *)(v14 + 4) & 2) == 0 || (v15 = 1, !*(_DWORD *)(v14 + 36)) )
    v15 = 0;
  v46 = v15;
  v16 = NtfsInitializeViewIndexSearchKey(&v77, *(unsigned int *)(v9 + 24), v10, v53, v11, a5, &v60);
  v49 = v16;
  v17 = v16 < 0;
  if ( v16 )
  {
LABEL_84:
    if ( v17 && v16 != -1073741809 && (unsigned int)(v16 + 2147483643) > 1 )
      goto LABEL_88;
    v38 = a4;
    NtfsUpdateFileTimestampsForAccess(*(_QWORD *)(v9 + 48), *(_QWORD *)(a4 + 176), a5);
    goto LABEL_115;
  }
  v92[0] = a4;
  v92[1] = a5;
  v92[2] = v84;
  v92[3] = &v77;
  v48 = 1;
  *(_QWORD *)&v86 = &v77;
  v68 = (char *)NtfsMapUserBuffer(v71, 16);
  v18 = v62;
  v19 = v75;
  while ( 1 )
  {
    do
    {
      while ( 1 )
      {
        while ( 1 )
        {
          do
          {
            if ( v45 && !v55 )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v64 + 176), 0);
              v45 = 0;
            }
            v20 = 0;
            if ( !v58 )
              NtfsGetNextViewEntry(a1, &v70, &v82, v92);
            if ( Table && !v55 )
            {
              v64 = v66;
              NtfsAcquireSharedFcb(a1, *(_QWORD *)(v66 + 176), v66, 0);
              v45 = 1;
              NextViewIsoEntry = TxfGetNextViewIsoEntry(Table);
              v21 = NextViewIsoEntry;
              v63 = NextViewIsoEntry;
              if ( !NextViewIsoEntry )
                goto LABEL_24;
              v30 = *(_QWORD *)(a1 + 384);
              if ( *(_QWORD *)(NextViewIsoEntry + 8) != v30 )
                TxfReferenceTransactionForIsolation(a1);
            }
            v21 = v63;
LABEL_24:
            if ( !v61 && !v70 )
              goto LABEL_28;
            TxfBiasIndexResults(
              v21,
              *(_QWORD *)(a1 + 384),
              (_DWORD)v74,
              (_DWORD)v61,
              v83,
              (__int64)&v55,
              v70,
              v82,
              (__int64)&v58,
              (__int64)&v75,
              (__int64)v76);
            v19 = v75;
          }
          while ( !v75 );
          if ( v7 >= v59 )
            goto LABEL_28;
          v24 = v59 - v7;
          if ( v52 > v59 - v7 || v72 && v7 )
            goto LABEL_28;
          if ( *(_DWORD *)(v18 + 24) != 29 )
            break;
          if ( *(_DWORD *)v76[0] == 56 && *(_DWORD *)v75 == v53 )
          {
            v36 = &v68[v7];
            v37 = *(_QWORD *)(v76[0] + 8LL);
            *(_QWORD *)v36 = *(_QWORD *)v37;
            *(_OWORD *)(v36 + 24) = *(_OWORD *)(v37 + 8);
            *(_OWORD *)(v36 + 40) = *(_OWORD *)(v37 + 24);
            *(_OWORD *)(v36 + 56) = *(_OWORD *)(v37 + 40);
            memmove(v36 + 8, v19[1], *(unsigned int *)v19);
            v20 = v52;
            goto LABEL_45;
          }
          *(_DWORD *)(v69 + 4676) |= 1u;
        }
        if ( *(_DWORD *)(v18 + 24) == 32 )
          break;
        if ( *(_DWORD *)(v18 + 24) != 33 )
          goto LABEL_45;
        v25 = &v68[v7];
        v26 = (char *)v75[1];
        if ( *(_DWORD *)v75 == 12 )
        {
          *((_DWORD *)v25 + 2) = *(_DWORD *)v26;
          *(_QWORD *)v25 = *(_QWORD *)(v26 + 4);
          v20 = v52;
          goto LABEL_45;
        }
      }
      v31 = v68;
      v32 = &v68[v7];
      v33 = (_DWORD *)v76[0];
      v34 = *(_QWORD *)(v76[0] + 8LL);
    }
    while ( (*(_DWORD *)(v34 + 4) & 4) != 0 );
    v20 = *(_DWORD *)v76[0] - 8;
    if ( v20 < v52 )
      v20 = v52;
    if ( v7 && v20 > v24 )
    {
      v20 = 0;
    }
    else
    {
      if ( *(_DWORD *)v76[0] > 0x30u )
      {
        if ( *(_DWORD *)v76[0] - 8 <= v24 )
          v24 = *(_DWORD *)v76[0] - 8;
        v35 = v24 - 40;
      }
      else
      {
        v35 = 0;
      }
      *(_DWORD *)v32 = 0;
      *((_QWORD *)v32 + 1) = *(_QWORD *)(v34 + 16);
      *((_QWORD *)v32 + 2) = *(_QWORD *)(v34 + 8);
      *((_QWORD *)v32 + 3) = *(_QWORD *)(v34 + 24);
      *((_QWORD *)v32 + 4) = *(_QWORD *)(v34 + 32);
      *((_DWORD *)v32 + 1) = *v33 - 48;
      if ( v35 )
      {
        memmove(v32 + 40, (const void *)(v34 + 48), v35);
        v31 = v68;
      }
      if ( v7 )
        *(_DWORD *)&v31[v51] = v7 - v51;
    }
LABEL_45:
    v27 = v20 + v7;
    if ( v20 + v7 > v59 )
      goto LABEL_79;
    if ( !v20 )
      break;
    v51 = v7;
    v56 = v7;
    v54 = v20;
    v57 = v20;
    v7 = (v27 + 7) & 0xFFFFFFF8;
    v73 = v7;
  }
  if ( v27 <= v59 )
  {
LABEL_28:
    v22 = v51;
    goto LABEL_29;
  }
LABEL_79:
  v22 = 0;
  v56 = 0;
  v54 = v59;
  v57 = v59;
LABEL_29:
  if ( v19 && v19 == (const void **)v61 )
    memmove(*(void **)(v84[0] + 376LL), v19[1], *(unsigned int *)v19);
  if ( v7 )
  {
    if ( v70 || v61 )
      ClearFlagInterlocked((_DWORD *)(a5 + 4), 256);
    else
      SetFlagInterlocked((unsigned int *)(a5 + 4), 0x100u);
    v49 = 0;
LABEL_36:
    v23 = v54;
  }
  else
  {
    v28 = (unsigned int *)(a5 + 4);
    if ( !v20 )
    {
      v49 = v60;
      SetFlagInterlocked(v28, 0x100u);
      goto LABEL_36;
    }
    v49 = -2147483643;
    ClearFlagInterlocked(v28, 256);
    v22 = v56;
    v23 = v57;
  }
  *(_QWORD *)(v71 + 56) = v22 + v23;
  v9 = v62;
  v16 = v49;
  if ( v49 != -1073741592 )
  {
    v17 = v49 < 0;
    goto LABEL_84;
  }
LABEL_88:
  v38 = a4;
LABEL_115:
  if ( v45 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v64 + 176), 0);
  if ( v46 )
    TxfDereferenceForDefaultReader(a5);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v38 + 176), 0);
  if ( v47 )
    NtfsReleaseIndexCcb(v38, a5);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v92[3] && v48 && *(_QWORD *)v92[2] )
    NtOfsFreeReadContext(*(_QWORD **)v92[2]);
  if ( NtfsStatusDebugFlags
    && v49
    && v49 != 294
    && (unsigned int)(v49 - 298) > 1
    && (unsigned int)v49 < 0xFFFFFFED
    && v49 != -1073741608
    && v49 != -1073741802
    && v49 != -1073741807
    && (unsigned int)(v49 + 2147483643) > 1
    && v49 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v49, 0x2D0C48u);
  }
  LOBYTE(v43) = v85 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v71, v49, v43, v49 >= 0);
  return (unsigned int)v49;
}
