/*
 * XREFs of NtfsQueryViewIndex
 * Callers:
 *     NtfsCommonDirectoryControl
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     memmove
 *     memset
 *     NtfsAcquireIndexCcb
 *     NtfsAcquireSharedFcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetNextViewEntry
 *     NtfsInitializeViewIndexSearchKey
 *     NtfsMapUserBuffer
 *     NtfsPostRequest
 *     NtfsReleaseFcbEx
 *     NtfsReleaseIndexCcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForAccess
 *     NtfsUserDataAccessExceptionFilter
 *     NtOfsFreeReadContext
 *     SetFlagInterlocked
 *     TxfBiasIndexResults
 *     TxfDereferenceForDefaultReader
 *     TxfGetNextViewIsoEntry
 *     TxfReferenceTransactionForIsolation
 *     TxfSetupTransactionContextFromCcb
 */

__int64 __fastcall NtfsQueryViewIndex(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // r12d
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  const void **FileName; // rsi
  int v10; // r15d
  BOOLEAN v11; // al
  RTL_AVL_TABLE *v12; // rcx
  __int64 v13; // rcx
  char v14; // al
  int v15; // eax
  bool v16; // sf
  const void **v17; // rsi
  unsigned int v18; // r15d
  unsigned int v19; // ebx
  int *v20; // rcx
  unsigned int v21; // r15d
  unsigned int v22; // eax
  unsigned int v23; // edx
  char *v24; // rcx
  char *v25; // rdx
  unsigned int v26; // eax
  unsigned int *v27; // rcx
  char *NextViewIsoEntry; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned __int64 v31; // r8
  char *v32; // r11
  char *v33; // rcx
  _DWORD *v34; // r8
  __int64 v35; // r9
  unsigned int v36; // edx
  char *v37; // rdx
  __int64 v38; // rcx
  __int64 *v39; // rbx
  unsigned int v40; // r8d
  unsigned int v41; // r8d
  BOOLEAN IsGenericTableEmptyAvl; // al
  RTL_AVL_TABLE *v43; // rcx
  char v45; // [rsp+61h] [rbp-277h]
  char v46; // [rsp+62h] [rbp-276h]
  char v47; // [rsp+63h] [rbp-275h]
  char v48; // [rsp+64h] [rbp-274h]
  int v49; // [rsp+68h] [rbp-270h]
  unsigned int v50; // [rsp+70h] [rbp-268h]
  unsigned int v51; // [rsp+74h] [rbp-264h]
  __int64 *v52; // [rsp+80h] [rbp-258h]
  unsigned int v53; // [rsp+88h] [rbp-250h]
  unsigned int v54; // [rsp+8Ch] [rbp-24Ch]
  int v55; // [rsp+90h] [rbp-248h] BYREF
  unsigned int v56; // [rsp+94h] [rbp-244h]
  unsigned int v57; // [rsp+98h] [rbp-240h]
  __int64 v58; // [rsp+A0h] [rbp-238h]
  int v59; // [rsp+A8h] [rbp-230h] BYREF
  unsigned int Length; // [rsp+ACh] [rbp-22Ch]
  int v61; // [rsp+B0h] [rbp-228h] BYREF
  int *v62; // [rsp+B8h] [rbp-220h]
  const void **v63; // [rsp+C0h] [rbp-218h] BYREF
  __int64 v64; // [rsp+C8h] [rbp-210h]
  __int64 v65; // [rsp+D0h] [rbp-208h]
  __int64 v66; // [rsp+D8h] [rbp-200h]
  PRTL_AVL_TABLE Table; // [rsp+E0h] [rbp-1F8h]
  _IO_STACK_LOCATION *v68; // [rsp+E8h] [rbp-1F0h]
  char *v69; // [rsp+F0h] [rbp-1E8h]
  __int64 v70; // [rsp+F8h] [rbp-1E0h]
  unsigned int *v71; // [rsp+100h] [rbp-1D8h] BYREF
  _IRP *v72; // [rsp+108h] [rbp-1D0h]
  int v73; // [rsp+110h] [rbp-1C8h]
  unsigned int v74; // [rsp+114h] [rbp-1C4h]
  __int64 (__fastcall *v75)(); // [rsp+118h] [rbp-1C0h]
  const void **v76; // [rsp+120h] [rbp-1B8h] BYREF
  __int64 v77[3]; // [rsp+128h] [rbp-1B0h] BYREF
  __int64 v78; // [rsp+140h] [rbp-198h] BYREF
  PVOID P; // [rsp+148h] [rbp-190h]
  __int64 v80; // [rsp+150h] [rbp-188h]
  RTL_AVL_TABLE *v81; // [rsp+158h] [rbp-180h]
  __int64 (__fastcall *v82)(); // [rsp+160h] [rbp-178h]
  _DWORD *v83; // [rsp+168h] [rbp-170h] BYREF
  __int64 v84; // [rsp+170h] [rbp-168h] BYREF
  __int64 v85; // [rsp+178h] [rbp-160h] BYREF
  __int64 *p_FileObject; // [rsp+180h] [rbp-158h]
  _IRP *v87; // [rsp+188h] [rbp-150h]
  _IRP *v88; // [rsp+190h] [rbp-148h]
  _OWORD v89[3]; // [rsp+1A0h] [rbp-138h] BYREF
  __int64 v90; // [rsp+1D0h] [rbp-108h]
  _OWORD v91[2]; // [rsp+1D8h] [rbp-100h] BYREF
  __int64 v92; // [rsp+1F8h] [rbp-E0h]
  _QWORD v93[18]; // [rsp+200h] [rbp-D8h] BYREF

  v58 = a4;
  v70 = a3;
  v72 = a2;
  v65 = a1;
  v87 = a2;
  v88 = a2;
  v77[2] = a4;
  v77[1] = a5;
  v48 = 0;
  v47 = 0;
  v46 = 0;
  v55 = 0;
  v59 = 0;
  v7 = 0;
  v74 = 0;
  v50 = 0;
  v56 = 0;
  v54 = 0;
  v57 = 0;
  v85 = 0LL;
  v78 = 0LL;
  v63 = 0LL;
  v76 = 0LL;
  v71 = 0LL;
  v77[0] = 0LL;
  v84 = 0LL;
  v83 = 0LL;
  v62 = 0LL;
  Table = 0LL;
  v81 = 0LL;
  memset(v93, 0, sizeof(v93));
  memset(v89, 0, sizeof(v89));
  v90 = 0LL;
  v61 = 0;
  v64 = 0LL;
  v45 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v68 = CurrentStackLocation;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    return NtfsPostRequest((char *)a1, a2, 1, 0);
  }
  Length = CurrentStackLocation->Parameters.Read.Length;
  FileName = (const void **)CurrentStackLocation->Parameters.QueryDirectory.FileName;
  v10 = CurrentStackLocation->Flags & 1;
  v73 = CurrentStackLocation->Flags & 2;
  P = 0LL;
  p_FileObject = (__int64 *)&CurrentStackLocation->FileObject;
  if ( (CurrentStackLocation->FileObject->Flags & 2) == 0 )
  {
    memset(v91, 0, sizeof(v91));
    v92 = 0LL;
    NtfsAcquireIndexCcb(v58, a5, (__int64)v91);
    v47 = 1;
  }
  v52 = (__int64 *)(v58 + 176);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v58 + 176), v58, 0);
  if ( (*(_DWORD *)(v58 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2D092Du);
    }
    v49 = -1073741202;
    goto LABEL_91;
  }
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 29 )
  {
    v66 = *(_QWORD *)(v70 + 160);
    v80 = v66;
    IsGenericTableEmptyAvl = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v70 + 6048));
    v43 = 0LL;
    if ( !IsGenericTableEmptyAvl )
    {
      v43 = (RTL_AVL_TABLE *)(v70 + 6048);
    }
    Table = v43;
    v81 = v43;
    v51 = 72;
    v53 = 16;
    v75 = NtOfsCollateUlongs;
    v82 = NtOfsCollateUlongs;
    if ( !FileName || (*(_BYTE *)FileName & 3) == 0 )
    {
LABEL_12:
      CurrentStackLocation = v68;
      goto LABEL_13;
    }
    if ( NtfsStatusDebugFlags )
    {
      v41 = 2951507;
      goto LABEL_101;
    }
LABEL_102:
    v49 = -1073741811;
    goto LABEL_91;
  }
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 32 )
  {
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 33 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_98:
        v49 = -1073741821;
        goto LABEL_91;
      }
      v40 = 2951568;
LABEL_97:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000003, v40);
      goto LABEL_98;
    }
    v66 = *(_QWORD *)(v70 + 152);
    v80 = v66;
    v11 = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v70 + 5944));
    v12 = 0LL;
    if ( !v11 )
    {
      v12 = (RTL_AVL_TABLE *)(v70 + 5944);
    }
    Table = v12;
    v81 = v12;
    v51 = 16;
    v53 = 12;
    v75 = NtOfsCollateUlongs;
    v82 = NtOfsCollateUlongs;
    if ( !FileName || (*(_BYTE *)FileName & 3) == 0 )
    {
      goto LABEL_12;
    }
    if ( NtfsStatusDebugFlags )
    {
      v41 = 2951560;
LABEL_101:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v41);
      goto LABEL_102;
    }
    goto LABEL_102;
  }
  v66 = *(_QWORD *)(v70 + 136);
  v80 = v66;
  v51 = 56;
  v53 = 4;
  v75 = NtOfsCollateUlong;
  v82 = NtOfsCollateUlong;
  if ( FileName && *(_WORD *)FileName != 4 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_102;
    }
    v41 = 2951531;
    goto LABEL_101;
  }
LABEL_13:
  if ( v66 != v58 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_98;
    }
    v40 = 2951578;
    goto LABEL_97;
  }
  v49 = TxfSetupTransactionContextFromCcb(a1, *p_FileObject, 0, 0, 0LL);
  if ( v49 )
  {
    goto LABEL_91;
  }
  v13 = *(_QWORD *)(a5 + 80);
  if ( !v13 || (*(_DWORD *)(v13 + 4) & 2) == 0 || (v14 = 1, !*(_DWORD *)(v13 + 36)) )
  {
    v14 = 0;
  }
  v46 = v14;
  v15 = NtfsInitializeViewIndexSearchKey(
          (__int64)&v78,
          CurrentStackLocation->Parameters.Read.ByteOffset.LowPart,
          FileName,
          v53,
          v10,
          a5,
          &v61);
  v49 = v15;
  v16 = v15 < 0;
  if ( v15 )
  {
LABEL_87:
    if ( v16 && v15 != -1073741809 && (unsigned int)(v15 + 2147483643) > 1 )
    {
      goto LABEL_91;
    }
    v39 = v52;
    NtfsUpdateFileTimestampsForAccess(*p_FileObject, *v52, a5);
    goto LABEL_118;
  }
  v93[0] = v58;
  v93[1] = a5;
  v93[2] = &v85;
  v93[3] = &v78;
  v48 = 1;
  *(_QWORD *)&v89[0] = &v78;
  v69 = (char *)NtfsMapUserBuffer((__int64)v72, 16);
  v17 = v76;
  v18 = 0;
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
            v19 = 0;
            if ( !v59 )
            {
              NtfsGetNextViewEntry((_LIST_ENTRY *)a1, &v71, &v83, (__int64)v93);
            }
            if ( Table && !v55 )
            {
              v64 = v66;
              NtfsAcquireSharedFcb(a1, *(_QWORD *)(v66 + 176), v66, 0);
              v45 = 1;
              NextViewIsoEntry = TxfGetNextViewIsoEntry(Table, (int **)&v63, &v84, (__int64)v89);
              v20 = (int *)NextViewIsoEntry;
              v62 = (int *)NextViewIsoEntry;
              if ( !NextViewIsoEntry )
              {
                goto LABEL_24;
              }
              v29 = *((_QWORD *)NextViewIsoEntry + 1);
              v30 = *(_QWORD *)(a1 + 392);
              if ( v29 != v30 )
              {
                if ( v30 )
                {
                  v31 = *(_QWORD *)(v30 + 232);
                }
                else
                {
                  v31 = 0LL;
                }
                TxfReferenceTransactionForIsolation(a1, v29, v31);
              }
            }
            v20 = v62;
LABEL_24:
            if ( !v63 && !v71 )
            {
              goto LABEL_28;
            }
            TxfBiasIndexResults(
              v20,
              *(_QWORD *)(a1 + 392),
              (__int64 (__fastcall *)(__int64, __int64, _QWORD))v75,
              (__int64)v63,
              v84,
              &v55,
              (__int64)v71,
              v83,
              &v59,
              (__int64 *)&v76,
              v77);
            v17 = v76;
          }
          while ( !v76 );
          if ( v7 >= Length )
          {
            goto LABEL_28;
          }
          v23 = Length - v7;
          if ( v51 > Length - v7 || v73 && v7 )
          {
            goto LABEL_28;
          }
          if ( v68->Parameters.Read.ByteOffset.LowPart != 29 )
          {
            break;
          }
          if ( *(_DWORD *)v77[0] == 56 && *(_DWORD *)v76 == v53 )
          {
            v37 = &v69[v7];
            v38 = *(_QWORD *)(v77[0] + 8);
            *(_QWORD *)v37 = *(_QWORD *)v38;
            *(_OWORD *)(v37 + 24) = *(_OWORD *)(v38 + 8);
            *(_OWORD *)(v37 + 40) = *(_OWORD *)(v38 + 24);
            *(_OWORD *)(v37 + 56) = *(_OWORD *)(v38 + 40);
            memmove(v37 + 8, v17[1], *(unsigned int *)v17);
            v19 = v51;
            goto LABEL_45;
          }
          *(_DWORD *)(v70 + 4692) |= 1u;
        }
        if ( v68->Parameters.Read.ByteOffset.LowPart == 32 )
        {
          break;
        }
        if ( v68->Parameters.Read.ByteOffset.LowPart != 33 )
        {
          goto LABEL_45;
        }
        v24 = &v69[v7];
        v25 = (char *)v76[1];
        if ( *(_DWORD *)v76 == 12 )
        {
          *((_DWORD *)v24 + 2) = *(_DWORD *)v25;
          *(_QWORD *)v24 = *(_QWORD *)(v25 + 4);
          v19 = v51;
          goto LABEL_45;
        }
      }
      v32 = v69;
      v33 = &v69[v7];
      v34 = (_DWORD *)v77[0];
      v35 = *(_QWORD *)(v77[0] + 8);
    }
    while ( (*(_DWORD *)(v35 + 4) & 4) != 0 );
    v19 = *(_DWORD *)v77[0] - 8;
    if ( v19 < v51 )
    {
      v19 = v51;
    }
    if ( v7 && v19 > v23 )
    {
      v19 = 0;
    }
    else
    {
      if ( *(_DWORD *)v77[0] > 0x30u )
      {
        if ( *(_DWORD *)v77[0] - 8 <= v23 )
        {
          v23 = *(_DWORD *)v77[0] - 8;
        }
        v36 = v23 - 40;
      }
      else
      {
        v36 = 0;
      }
      *(_DWORD *)v33 = 0;
      *((_QWORD *)v33 + 1) = *(_QWORD *)(v35 + 16);
      *((_QWORD *)v33 + 2) = *(_QWORD *)(v35 + 8);
      *((_QWORD *)v33 + 3) = *(_QWORD *)(v35 + 24);
      *((_QWORD *)v33 + 4) = *(_QWORD *)(v35 + 32);
      *((_DWORD *)v33 + 1) = *v34 - 48;
      if ( v36 )
      {
        memmove(v33 + 40, (const void *)(v35 + 48), v36);
        v32 = v69;
      }
      if ( v7 )
      {
        *(_DWORD *)&v32[v18] = v7 - v18;
      }
    }
LABEL_45:
    v26 = v19 + v7;
    if ( v19 + v7 > Length )
    {
      goto LABEL_82;
    }
    if ( !v19 )
    {
      break;
    }
    v18 = v7;
    v50 = v7;
    v56 = v7;
    v54 = v19;
    v57 = v19;
    v7 = (v26 + 7) & 0xFFFFFFF8;
    v74 = v7;
  }
  if ( v26 <= Length )
  {
LABEL_28:
    v21 = v50;
    goto LABEL_29;
  }
LABEL_82:
  v21 = 0;
  v56 = 0;
  v54 = Length;
  v57 = Length;
LABEL_29:
  if ( v17 && v17 == v63 )
  {
    memmove(*(void **)(v85 + 376), v17[1], *(unsigned int *)v17);
  }
  if ( v7 )
  {
    if ( v71 || v63 )
    {
      ClearFlagInterlocked((_DWORD *)(a5 + 4), 256);
    }
    else
    {
      SetFlagInterlocked((unsigned int *)(a5 + 4), 0x100u);
    }
    v49 = 0;
LABEL_36:
    v22 = v54;
  }
  else
  {
    v27 = (unsigned int *)(a5 + 4);
    if ( !v19 )
    {
      v49 = v61;
      SetFlagInterlocked(v27, 0x100u);
      goto LABEL_36;
    }
    v49 = -2147483643;
    ClearFlagInterlocked(v27, 256);
    v21 = v56;
    v22 = v57;
  }
  v72->IoStatus.Information = v21 + v22;
  v15 = v49;
  if ( v49 != -1073741592 )
  {
    v16 = v49 < 0;
    goto LABEL_87;
  }
LABEL_91:
  v39 = v52;
LABEL_118:
  if ( v45 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v64 + 176), 0);
  }
  if ( v46 )
  {
    TxfDereferenceForDefaultReader(a5);
  }
  NtfsReleaseFcbEx(a1, *v39, 0);
  if ( v47 )
  {
    NtfsReleaseIndexCcb(v58, a5);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v93[3] && v48 && *(_QWORD *)v93[2] )
  {
    NtOfsFreeReadContext(*(_QWORD **)v93[2]);
  }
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
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v49, 0x2D0C48u);
  }
  NtfsExtendedCompleteRequestInternal(a1, v72, v49, v88 != 0LL, v49 >= 0);
  return (unsigned int)v49;
}
