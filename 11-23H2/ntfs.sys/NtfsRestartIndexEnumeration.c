/*
 * XREFs of NtfsRestartIndexEnumeration
 * Callers:
 *     NtfsContinueIndexEnumeration
 *     NtfsQueryDirectory
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     FindFirstIndexEntry
 *     FindNextIndexEntry
 *     FindNextIndexEntry2
 *     memmove
 *     memset
 *     NtfsAttachCorruption_Connect
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupIndexContext
 *     NtfsFileNameIsEqual
 *     NtfsFileNameIsInExpression
 *     NtfsGetQueryFileName
 *     NtfsRaiseStatusInternal
 *     NtfsReinitializeIndexContext
 *     NtfsRetrieveOtherFileName
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 *     TxfFilterDirectoryQuery
 */

__int64 __fastcall NtfsRestartIndexEnumeration(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        _QWORD *a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v13; // rdx
  char *v14; // rbx
  char v15; // r13
  __int64 v16; // rbx
  __int64 v17; // r9
  char v18; // al
  int v19; // r11d
  char v20; // r15
  __int64 v21; // rax
  signed int NextIndexEntry2; // eax
  int v23; // ebx
  char NextIndexEntry; // bl
  bool v25; // zf
  __int64 QueryFileName; // rax
  __int64 v27; // r9
  WCHAR *v28; // r12
  __int64 v29; // r8
  __int64 (__fastcall *v30)(PWCH, __int64, __int64, __int64); // r10
  char v31; // al
  char *OtherFileName; // r15
  __int64 v33; // rax
  BOOLEAN IsEqual; // al
  __int64 v35; // r13
  __int64 v36; // rax
  signed int v37; // eax
  __int64 v38; // r9
  char v39; // bl
  __int64 v40; // r13
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // r15
  char v44; // dl
  __int64 *v45; // r11
  signed int v46; // eax
  char v47; // bl
  __int64 v48; // rax
  unsigned __int8 v49; // r9
  char v50; // dl
  __int64 v51; // r9
  __int64 *v52; // r11
  unsigned __int16 *v53; // rdx
  __int64 v54; // rax
  ULONG NextFlag; // edx
  char v56; // r8
  char v57; // r9
  void *v58; // rcx
  unsigned __int16 *v59; // rcx
  void *v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rax
  unsigned __int8 v64; // [rsp+20h] [rbp-258h]
  __int64 v65; // [rsp+28h] [rbp-250h]
  int v66; // [rsp+50h] [rbp-228h]
  char v67; // [rsp+62h] [rbp-216h]
  char v68; // [rsp+63h] [rbp-215h]
  _BYTE v69[4]; // [rsp+64h] [rbp-214h] BYREF
  unsigned int v70; // [rsp+68h] [rbp-210h]
  char v71; // [rsp+6Ch] [rbp-20Ch]
  void *Src; // [rsp+70h] [rbp-208h] BYREF
  __int64 v73; // [rsp+78h] [rbp-200h] BYREF
  __int64 v74; // [rsp+80h] [rbp-1F8h]
  PWCH UpcaseTable; // [rsp+88h] [rbp-1F0h] BYREF
  __int64 v76; // [rsp+90h] [rbp-1E8h]
  __int64 v77; // [rsp+98h] [rbp-1E0h]
  __int64 v78; // [rsp+A0h] [rbp-1D8h]
  __int64 v79; // [rsp+A8h] [rbp-1D0h]
  _QWORD *v80; // [rsp+B0h] [rbp-1C8h]
  __int64 v81; // [rsp+B8h] [rbp-1C0h]
  _QWORD v82[46]; // [rsp+C0h] [rbp-1B8h] BYREF

  v77 = a1;
  v78 = a2;
  v81 = a3;
  v80 = a7;
  v79 = a8;
  v76 = a9;
  Src = 0LL;
  memset(v82, 0, sizeof(v82));
  LODWORD(v73) = 0;
  v69[0] = 0;
  UpcaseTable = *(PWCH *)(*(_QWORD *)(a1 + 96) + 784LL);
  v70 = -1073741275;
  v68 = 0;
  v67 = 0;
  v13 = *(_QWORD *)(a2 + 136);
  if ( v13 )
  {
    NtfsReinitializeIndexContext(a1, v13);
    v15 = a5;
  }
  else
  {
    v14 = (char *)ExAllocateFromPagedLookasideList(&NtfsIndexContextLookasideList);
    *(_QWORD *)(a2 + 136) = v14;
    memset(v14 + 88, 0, 0x118uLL);
    memset(v14, 0, 0x58uLL);
    *((_QWORD *)v14 + 12) = v14 + 112;
    *((_WORD *)v14 + 164) = 3;
    v67 = 1;
    v15 = a5;
    if ( a5 && (*(_DWORD *)(a2 + 4) & 1) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 1u);
    }
  }
  v16 = *(_QWORD *)(a2 + 136);
  v74 = v16;
  FindFirstIndexEntry(a1, a3, a4, v16);
  if ( (*(_DWORD *)(a3 + 496) & 4) != 0 )
  {
    v20 = 1;
    v19 = 0;
  }
  else
  {
    v18 = ((__int64 (__fastcall *)(__int64))NtfsContainsWildcards[*(_QWORD *)(a3 + 672)])(a4);
    v19 = 0;
    v20 = v18 != 0;
  }
  v21 = *(_QWORD *)(a2 + 80);
  if ( v21 )
  {
    *(_QWORD *)(v21 + 16) = 0LL;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
  }
  if ( !v67 && a6 )
  {
    if ( byte_1C00A8757 )
    {
      NextIndexEntry2 = FindNextIndexEntry2((_LIST_ENTRY *)a1, a3, a4, v16, v20 | (v15 != 0 ? 2 : 0) | 8u, 0LL);
      v23 = NextIndexEntry2;
      v70 = NextIndexEntry2;
      v19 = 0;
      if ( NextIndexEntry2 == -1073741536 )
      {
        goto LABEL_78;
      }
      NextIndexEntry = NextIndexEntry2 >= 0;
    }
    else
    {
      LOBYTE(v17) = v20;
      NextIndexEntry = FindNextIndexEntry((_LIST_ENTRY *)a1, a3, a4, v17, v15, v16, 0, 0LL);
      v70 = NextIndexEntry == 0 ? 0xC0000225 : 0;
      v19 = 0;
    }
    Src = 0LL;
    if ( NextIndexEntry )
    {
      Src = *(void **)(*(_QWORD *)(v74 + 304) + 24LL);
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      NextIndexEntry = TxfFilterDirectoryQuery(
                         a1,
                         *(_QWORD *)(a1 + 392),
                         *(_QWORD *)(a3 + 512),
                         a2,
                         a4,
                         v20,
                         v15,
                         0,
                         (__int64 **)&Src,
                         &v73,
                         v76)
                    && !(_DWORD)v73;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      v19 = 0;
    }
    v25 = NextIndexEntry == 0;
    if ( !NextIndexEntry )
    {
      goto LABEL_32;
    }
    if ( a4 == *(_QWORD *)(a2 + 168) + 16LL
      || *(_QWORD *)(a3 + 672) != 1LL
      || (unsigned __int8)((*((_BYTE *)Src + 81) & 3) - 1) > 1u )
    {
      goto LABEL_31;
    }
    if ( (*((_BYTE *)Src + 81) & 2) != 0 )
    {
      v28 = UpcaseTable;
    }
    else
    {
      QueryFileName = NtfsGetQueryFileName(a2);
      LOBYTE(v27) = v15;
      v28 = UpcaseTable;
      v31 = v30(UpcaseTable, QueryFileName, v29, v27);
      v19 = 0;
      if ( v31 )
      {
        goto LABEL_31;
      }
    }
    UpcaseTable = *(PWCH *)Src;
    v82[12] = &v82[14];
    LOWORD(v82[41]) = 3;
    v68 = 1;
    OtherFileName = NtfsRetrieveOtherFileName(
                      (_LIST_ENTRY *)a1,
                      a2,
                      (__int64 *)a3,
                      (__int64)Src,
                      (__int64)v82,
                      v79,
                      v69,
                      0LL);
    v19 = 0;
    NextIndexEntry = OtherFileName != 0LL;
    if ( !OtherFileName )
    {
      if ( v69[0] )
      {
        NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 1313171LL);
      }
      v25 = 1;
      goto LABEL_32;
    }
    v33 = NtfsGetQueryFileName(a2);
    if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
    {
      IsEqual = NtfsFileNameIsInExpression(v28, v33, (__int64)OtherFileName, v15);
    }
    else
    {
      IsEqual = NtfsFileNameIsEqual(v28, v33, (__int64)OtherFileName, v15);
    }
    v19 = 0;
    if ( IsEqual )
    {
      v35 = v74;
      NtfsReinitializeIndexContext(a1, v74);
      FindFirstIndexEntry(a1, a3, (__int64)OtherFileName, v35);
      v36 = *(_QWORD *)(a2 + 80);
      if ( v36 )
      {
        *(_QWORD *)(v36 + 16) = 0LL;
        *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
        *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
      }
      if ( byte_1C00A8757 )
      {
        v37 = FindNextIndexEntry2((_LIST_ENTRY *)a1, a3, (__int64)OtherFileName, v35, 8, 0LL);
        v23 = v37;
        v70 = v37;
        v19 = 0;
        if ( v37 == -1073741536 )
        {
          goto LABEL_78;
        }
        v39 = v37 >= 0;
      }
      else
      {
        v39 = FindNextIndexEntry((_LIST_ENTRY *)a1, a3, (__int64)OtherFileName, 0LL, 0, v35, 0, 0LL);
        v70 = v39 == 0 ? 0xC0000225 : 0;
        v19 = 0;
      }
      if ( *(_QWORD *)(a2 + 80) )
      {
        Src = 0LL;
        if ( v39 )
        {
          Src = *(void **)(*(_QWORD *)(v35 + 304) + 24LL);
        }
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
        v39 = TxfFilterDirectoryQuery(
                a1,
                *(_QWORD *)(a1 + 392),
                *(_QWORD *)(a3 + 512),
                a2,
                (__int64)OtherFileName,
                0,
                0,
                0,
                (__int64 **)&Src,
                &v73,
                v76);
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
        v19 = 0;
      }
      v25 = v39 == 0;
      if ( !v39 )
      {
        NtfsAttachCorruption_Connect(
          a1,
          *(_QWORD *)(a3 + 176) + 8LL,
          0x11400140A16LL,
          v38,
          (__int64 *)(*(_QWORD *)(a3 + 176) + 8LL),
          v65,
          *(_DWORD *)(a3 + 248),
          *(_WORD *)(a3 + 256) >> 1,
          *(void **)(a3 + 264),
          (__int64 *)(*(_QWORD *)(a3 + 176) + 8LL),
          v66,
          &UpcaseTable);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11400140A16LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x140A16u);
        }
        NtfsRaiseStatusInternal(
          a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a3 + 176) + 8LL),
          *(_QWORD *)(a3 + 176),
          1313302LL);
      }
      goto LABEL_32;
    }
LABEL_31:
    v25 = NextIndexEntry == 0;
LABEL_32:
    a6 = !v25;
    goto LABEL_55;
  }
  if ( v20 )
  {
    SetFlagInterlocked((unsigned int *)(a2 + 4), 4u);
  }
LABEL_55:
  LODWORD(v73) = v19;
  v40 = v76;
  do
  {
    v71 = v19;
    if ( a6 != (_BYTE)v19 )
    {
      v41 = *(_QWORD *)(a2 + 80);
      if ( v41 )
      {
        a6 = *(_BYTE *)(v41 + 48);
        v71 = *(_BYTE *)(v41 + 49);
      }
    }
    if ( byte_1C00A8757 )
    {
      v42 = NtfsGetQueryFileName(a2);
      v43 = v74;
      v46 = FindNextIndexEntry2((_LIST_ENTRY *)a1, a3, v42, v74, v44, v45);
      v23 = v46;
      v70 = v46;
      LOBYTE(v19) = 0;
      if ( v46 == -1073741536 )
      {
        goto LABEL_78;
      }
      v47 = v46 >= 0;
    }
    else
    {
      v48 = NtfsGetQueryFileName(a2);
      v43 = v74;
      v64 = v49;
      LOBYTE(v51) = v50;
      v47 = FindNextIndexEntry((_LIST_ENTRY *)a1, a3, v48, v51, v64, v74, a6, v52);
      v70 = v47 == 0 ? 0xC0000225 : 0;
      LOBYTE(v19) = 0;
    }
    v53 = 0LL;
    Src = 0LL;
    if ( v47 )
    {
      v53 = *(unsigned __int16 **)(*(_QWORD *)(v43 + 304) + 24LL);
      Src = v53;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      v54 = NtfsGetQueryFileName(a2);
      v47 = TxfFilterDirectoryQuery(
              a1,
              *(_QWORD *)(a1 + 392),
              *(_QWORD *)(a3 + 512),
              a2,
              v54,
              v56,
              v57,
              NextFlag,
              (__int64 **)&Src,
              &v73,
              v40);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      LOBYTE(v19) = 0;
      v53 = (unsigned __int16 *)Src;
    }
    a6 = 1;
  }
  while ( (_DWORD)v73 );
  if ( v47 )
  {
    if ( *(_DWORD *)(a2 + 160) < (unsigned int)v53[4] )
    {
      v58 = *(void **)(a2 + 168);
      if ( v58 )
      {
        ExFreePoolWithTag(v58, 0);
        *(_QWORD *)(a2 + 168) = 0LL;
        *(_DWORD *)(a2 + 160) = 0;
        v53 = (unsigned __int16 *)Src;
      }
      *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v53[4] + 16LL, 'IFtN');
      v53 = (unsigned __int16 *)Src;
      *(_DWORD *)(a2 + 160) = *((unsigned __int16 *)Src + 4) + 16;
    }
    v59 = *(unsigned __int16 **)(a2 + 168);
    if ( v53 != v59 )
    {
      memmove(v59, v53, v53[4]);
      *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
    }
    *v80 = *(_QWORD *)(a2 + 168);
    v23 = 0;
  }
  else
  {
    v23 = -1073741275;
  }
  v70 = v23;
LABEL_78:
  if ( v68 )
  {
    NtfsCleanupIndexContext(a1, (__int64)v82);
  }
  if ( v23 == -1073741536 && v67 )
  {
    v60 = *(void **)(a2 + 168);
    if ( v60 )
    {
      ExFreePoolWithTag(v60, 0);
      *(_QWORD *)(a2 + 168) = 0LL;
    }
    v61 = *(_QWORD *)(a2 + 136);
    if ( v61 )
    {
      NtfsCleanupIndexContext(a1, v61);
      ExFreeToPagedLookasideList(&NtfsIndexContextLookasideList, *(PVOID *)(a2 + 136));
      *(_QWORD *)(a2 + 136) = 0LL;
    }
  }
  if ( v23 < 0 )
  {
    v62 = *(_QWORD *)(a2 + 168);
    if ( v62 )
    {
      *(_WORD *)(v62 + 8) = 0;
    }
  }
  return (unsigned int)v23;
}
