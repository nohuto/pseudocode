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
  void *v17; // r8
  __int64 v18; // r9
  char v19; // al
  int v20; // r11d
  char v21; // r15
  __int64 v22; // rax
  signed int NextIndexEntry2; // eax
  __int64 v24; // rdx
  int v25; // ebx
  char NextIndexEntry; // bl
  bool v27; // zf
  __int64 QueryFileName; // rax
  __int64 v29; // r9
  WCHAR *v30; // r12
  __int64 v31; // r8
  __int64 (__fastcall *v32)(PWCH, __int64, __int64, __int64); // r10
  char v33; // al
  char *OtherFileName; // r15
  __int64 v35; // rax
  BOOLEAN IsEqual; // al
  __int64 v37; // r13
  __int64 v38; // rax
  signed int v39; // eax
  char v40; // bl
  __int64 v41; // r13
  unsigned __int8 v42; // r12
  __int64 v43; // rcx
  unsigned int v44; // edx
  int v45; // r9d
  __int64 v46; // rax
  __int64 v47; // r15
  char v48; // dl
  __int64 *v49; // r11
  signed int v50; // eax
  char v51; // bl
  __int64 v52; // rdx
  __int64 v53; // rax
  unsigned __int8 v54; // r9
  char v55; // dl
  __int64 v56; // r9
  __int64 *v57; // r11
  unsigned __int16 *v58; // rdx
  __int64 v59; // r9
  unsigned int v60; // r8d
  __int64 v61; // r8
  __int64 v62; // rax
  ULONG NextFlag; // edx
  char v64; // r8
  char v65; // r9
  void *v66; // rcx
  unsigned __int16 *v67; // rcx
  void *v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // rax
  unsigned __int8 v72; // [rsp+20h] [rbp-258h]
  __int64 v73; // [rsp+28h] [rbp-250h]
  int v74; // [rsp+50h] [rbp-228h]
  char v75; // [rsp+62h] [rbp-216h]
  char v76; // [rsp+63h] [rbp-215h]
  _BYTE v77[4]; // [rsp+64h] [rbp-214h] BYREF
  unsigned int v78; // [rsp+68h] [rbp-210h]
  char v79; // [rsp+6Ch] [rbp-20Ch]
  void *Src; // [rsp+70h] [rbp-208h] BYREF
  __int64 v81; // [rsp+78h] [rbp-200h] BYREF
  __int64 v82; // [rsp+80h] [rbp-1F8h]
  PWCH UpcaseTable; // [rsp+88h] [rbp-1F0h] BYREF
  __int64 v84; // [rsp+90h] [rbp-1E8h]
  __int64 v85; // [rsp+98h] [rbp-1E0h]
  __int64 v86; // [rsp+A0h] [rbp-1D8h]
  __int64 v87; // [rsp+A8h] [rbp-1D0h]
  _QWORD *v88; // [rsp+B0h] [rbp-1C8h]
  __int64 v89; // [rsp+B8h] [rbp-1C0h]
  _QWORD v90[46]; // [rsp+C0h] [rbp-1B8h] BYREF

  v85 = a1;
  v86 = a2;
  v89 = a3;
  v88 = a7;
  v87 = a8;
  v84 = a9;
  Src = 0LL;
  memset(v90, 0, sizeof(v90));
  LODWORD(v81) = 0;
  v77[0] = 0;
  UpcaseTable = *(PWCH *)(*(_QWORD *)(a1 + 96) + 784LL);
  v78 = -1073741275;
  v76 = 0;
  v75 = 0;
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
    v75 = 1;
    v15 = a5;
    if ( a5 && (*(_DWORD *)(a2 + 4) & 1) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 1u);
    }
  }
  v16 = *(_QWORD *)(a2 + 136);
  v82 = v16;
  FindFirstIndexEntry(a1, a3, a4, v16);
  if ( (*(_DWORD *)(a3 + 496) & 4) != 0 )
  {
    v21 = 1;
    v20 = 0;
  }
  else
  {
    v19 = ((__int64 (__fastcall *)(__int64))NtfsContainsWildcards[*(_QWORD *)(a3 + 672)])(a4);
    v20 = 0;
    v21 = v19 != 0;
  }
  v22 = *(_QWORD *)(a2 + 80);
  if ( v22 )
  {
    *(_QWORD *)(v22 + 16) = 0LL;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
  }
  if ( !v75 && a6 )
  {
    if ( byte_1C00A8757 )
    {
      NextIndexEntry2 = FindNextIndexEntry2((_LIST_ENTRY *)a1, a3, a4, v16, v21 | (v15 != 0 ? 2 : 0) | 8u, 0LL);
      v25 = NextIndexEntry2;
      v78 = NextIndexEntry2;
      v20 = 0;
      if ( NextIndexEntry2 == -1073741536 )
      {
        goto LABEL_93;
      }
      NextIndexEntry = NextIndexEntry2 >= 0;
    }
    else
    {
      LOBYTE(v18) = v21;
      NextIndexEntry = FindNextIndexEntry((_LIST_ENTRY *)a1, a3, a4, v18, v15, v16, 0, 0LL);
      v24 = NextIndexEntry == 0 ? 0xC0000225 : 0;
      v78 = NextIndexEntry == 0 ? 0xC0000225 : 0;
      v20 = 0;
    }
    Src = 0LL;
    if ( NextIndexEntry )
    {
      Src = *(void **)(*(_QWORD *)(v82 + 304) + 24LL);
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
                         v21,
                         v15,
                         0,
                         (__int64 **)&Src,
                         &v81,
                         v84)
                    && !(_DWORD)v81;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      v20 = 0;
    }
    v17 = Src;
    v27 = NextIndexEntry == 0;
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
      v30 = UpcaseTable;
    }
    else
    {
      QueryFileName = NtfsGetQueryFileName(a2, v24, Src);
      LOBYTE(v29) = v15;
      v30 = UpcaseTable;
      v33 = v32(UpcaseTable, QueryFileName, v31, v29);
      v20 = 0;
      if ( v33 )
      {
        goto LABEL_31;
      }
    }
    UpcaseTable = *(PWCH *)Src;
    v90[12] = &v90[14];
    LOWORD(v90[41]) = 3;
    v76 = 1;
    OtherFileName = NtfsRetrieveOtherFileName(
                      (_LIST_ENTRY *)a1,
                      a2,
                      (__int64 *)a3,
                      (__int64)Src,
                      (__int64)v90,
                      v87,
                      v77,
                      0LL);
    v20 = 0;
    NextIndexEntry = OtherFileName != 0LL;
    if ( !OtherFileName )
    {
      if ( v77[0] )
      {
        NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 1313171LL);
      }
      v27 = 1;
      goto LABEL_32;
    }
    v35 = NtfsGetQueryFileName(a2);
    if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
    {
      IsEqual = NtfsFileNameIsInExpression(v30, v35, (__int64)OtherFileName, v15);
    }
    else
    {
      IsEqual = NtfsFileNameIsEqual(v30, v35, (__int64)OtherFileName, v15);
    }
    v20 = 0;
    if ( IsEqual )
    {
      v37 = v82;
      NtfsReinitializeIndexContext(a1, v82);
      FindFirstIndexEntry(a1, a3, (__int64)OtherFileName, v37);
      v38 = *(_QWORD *)(a2 + 80);
      if ( v38 )
      {
        *(_QWORD *)(v38 + 16) = 0LL;
        *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
        *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
      }
      if ( byte_1C00A8757 )
      {
        v39 = FindNextIndexEntry2((_LIST_ENTRY *)a1, a3, (__int64)OtherFileName, v37, 8, 0LL);
        v25 = v39;
        v78 = v39;
        v20 = 0;
        if ( v39 == -1073741536 )
        {
          goto LABEL_93;
        }
        v40 = v39 >= 0;
      }
      else
      {
        v40 = FindNextIndexEntry((_LIST_ENTRY *)a1, a3, (__int64)OtherFileName, 0LL, 0, v37, 0, 0LL);
        v78 = v40 == 0 ? 0xC0000225 : 0;
        v20 = 0;
      }
      if ( *(_QWORD *)(a2 + 80) )
      {
        Src = 0LL;
        if ( v40 )
        {
          Src = *(void **)(*(_QWORD *)(v37 + 304) + 24LL);
        }
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
        v40 = TxfFilterDirectoryQuery(
                a1,
                *(_QWORD *)(a1 + 392),
                *(_QWORD *)(a3 + 512),
                a2,
                (__int64)OtherFileName,
                0,
                0,
                0,
                (__int64 **)&Src,
                &v81,
                v84);
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
        v20 = 0;
      }
      v27 = v40 == 0;
      if ( !v40 )
      {
        NtfsAttachCorruption_Connect(
          a1,
          *(_QWORD *)(a3 + 176) + 8LL,
          0x11400140A16LL,
          v18,
          (__int64 *)(*(_QWORD *)(a3 + 176) + 8LL),
          v73,
          *(_DWORD *)(a3 + 248),
          *(_WORD *)(a3 + 256) >> 1,
          *(void **)(a3 + 264),
          (__int64 *)(*(_QWORD *)(a3 + 176) + 8LL),
          v74,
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
    v27 = NextIndexEntry == 0;
LABEL_32:
    a6 = !v27;
    goto LABEL_55;
  }
  if ( v21 )
  {
    SetFlagInterlocked((unsigned int *)(a2 + 4), 4u);
  }
LABEL_55:
  LODWORD(v81) = v20;
  v41 = v84;
  do
  {
    v42 = v20;
    v79 = v20;
    if ( a6 != (_BYTE)v20 )
    {
      v43 = *(_QWORD *)(a2 + 80);
      if ( v43 )
      {
        a6 = *(_BYTE *)(v43 + 48);
        v42 = *(_BYTE *)(v43 + 49);
        v79 = v42;
      }
    }
    v44 = *(_DWORD *)(a2 + 4);
    if ( byte_1C00A8757 )
    {
      if ( (v44 & 1) != 0 && ((v44 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 176) + 16LL) & 0x400) == 0) )
      {
        v45 = 2;
      }
      else
      {
        v45 = v20;
      }
      v46 = NtfsGetQueryFileName(a2, v45 | (a6 != 0 ? 4 : 0) | ((unsigned int)((v44 & 4) != 0) + 8), -(v44 & 4));
      v47 = v82;
      v50 = FindNextIndexEntry2((_LIST_ENTRY *)a1, a3, v46, v82, v48, v49);
      v25 = v50;
      v78 = v50;
      v20 = 0;
      if ( v50 == -1073741536 )
      {
        goto LABEL_93;
      }
      v51 = v50 >= 0;
    }
    else
    {
      if ( (v44 & 1) != 0 && ((v44 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 176) + 16LL) & 0x400) == 0) )
      {
        LOBYTE(v18) = 1;
      }
      else
      {
        LOBYTE(v18) = v20;
      }
      v52 = v44 >> 2;
      LOBYTE(v52) = v52 & 1;
      v53 = NtfsGetQueryFileName(a2, v52, v17, v18);
      v47 = v82;
      v72 = v54;
      LOBYTE(v56) = v55;
      v51 = FindNextIndexEntry((_LIST_ENTRY *)a1, a3, v53, v56, v72, v82, a6, v57);
      v78 = v51 == 0 ? 0xC0000225 : 0;
      v20 = 0;
    }
    v58 = 0LL;
    Src = 0LL;
    if ( v51 )
    {
      v58 = *(unsigned __int16 **)(*(_QWORD *)(v47 + 304) + 24LL);
      Src = v58;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      v60 = *(_DWORD *)(a2 + 4);
      LOBYTE(v59) = (v60 & 1) != 0
                 && ((v60 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 176) + 16LL) & 0x400) == 0);
      v61 = v60 >> 2;
      LOBYTE(v61) = v61 & 1;
      v62 = NtfsGetQueryFileName(a2, v42, v61, v59);
      v51 = TxfFilterDirectoryQuery(
              a1,
              *(_QWORD *)(a1 + 392),
              *(_QWORD *)(a3 + 512),
              a2,
              v62,
              v64,
              v65,
              NextFlag,
              (__int64 **)&Src,
              &v81,
              v41);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      v20 = 0;
      v58 = (unsigned __int16 *)Src;
    }
    a6 = 1;
  }
  while ( (_DWORD)v81 );
  if ( v51 )
  {
    if ( *(_DWORD *)(a2 + 160) < (unsigned int)v58[4] )
    {
      v66 = *(void **)(a2 + 168);
      if ( v66 )
      {
        ExFreePoolWithTag(v66, 0);
        *(_QWORD *)(a2 + 168) = 0LL;
        *(_DWORD *)(a2 + 160) = 0;
        v58 = (unsigned __int16 *)Src;
      }
      *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v58[4] + 16LL, 'IFtN');
      v58 = (unsigned __int16 *)Src;
      *(_DWORD *)(a2 + 160) = *((unsigned __int16 *)Src + 4) + 16;
    }
    v67 = *(unsigned __int16 **)(a2 + 168);
    if ( v58 != v67 )
    {
      memmove(v67, v58, v58[4]);
      *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
    }
    *v88 = *(_QWORD *)(a2 + 168);
    v25 = 0;
  }
  else
  {
    v25 = -1073741275;
  }
  v78 = v25;
LABEL_93:
  if ( v76 )
  {
    NtfsCleanupIndexContext(a1, (__int64)v90);
  }
  if ( v25 == -1073741536 && v75 )
  {
    v68 = *(void **)(a2 + 168);
    if ( v68 )
    {
      ExFreePoolWithTag(v68, 0);
      *(_QWORD *)(a2 + 168) = 0LL;
    }
    v69 = *(_QWORD *)(a2 + 136);
    if ( v69 )
    {
      NtfsCleanupIndexContext(a1, v69);
      ExFreeToPagedLookasideList(&NtfsIndexContextLookasideList, *(PVOID *)(a2 + 136));
      *(_QWORD *)(a2 + 136) = 0LL;
    }
  }
  if ( v25 < 0 )
  {
    v70 = *(_QWORD *)(a2 + 168);
    if ( v70 )
    {
      *(_WORD *)(v70 + 8) = 0;
    }
  }
  return (unsigned int)v25;
}
