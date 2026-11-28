/*
 * XREFs of NtfsRestartIndexEnumeration @ 0x1C015ECD8
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00FB930 (NtfsContinueIndexEnumeration.c)
 * Callees:
 *     NtfsGetQueryFileName @ 0x1C000E2E0 (NtfsGetQueryFileName.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     FindNextIndexEntry2 @ 0x1C00C9154 (FindNextIndexEntry2.c)
 *     NtfsReinitializeIndexContext @ 0x1C00F7B10 (NtfsReinitializeIndexContext.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00F8790 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00FBD60 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00FC190 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C0123AF0 (NtfsCleanupIndexContext.c)
 *     NtfsFileNameIsInExpression @ 0x1C0166F9C (NtfsFileNameIsInExpression.c)
 *     NtfsFileNameIsEqual @ 0x1C016838C (NtfsFileNameIsEqual.c)
 *     TxfFilterDirectoryQuery @ 0x1C01DFC3E (TxfFilterDirectoryQuery.c)
 *     NtfsAttachCorruption_Connect @ 0x1C020FDF8 (NtfsAttachCorruption_Connect.c)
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
  char v17; // al
  int v18; // r11d
  char v19; // r15
  __int64 v20; // rax
  signed int NextIndexEntry2; // eax
  int v22; // ebx
  char NextIndexEntry; // bl
  bool v24; // zf
  __int64 QueryFileName; // rax
  __int64 v26; // r9
  const WCHAR *v27; // r12
  __int64 v28; // r8
  __int64 (__fastcall *v29)(PCWCH, __int64, __int64, __int64); // r10
  char v30; // al
  char *OtherFileName; // r15
  __int64 v32; // rax
  __int64 v33; // r9
  char IsEqual; // al
  __int64 v35; // r13
  __int64 v36; // rax
  signed int v37; // eax
  int v38; // r9d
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
  char v49; // dl
  unsigned __int8 v50; // r9
  __int64 *v51; // r11
  unsigned __int16 *v52; // rdx
  __int64 v53; // rax
  ULONG NextFlag; // edx
  char v55; // r8
  char v56; // r9
  void *v57; // rcx
  unsigned __int16 *v58; // rcx
  void *v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rax
  __int64 v63; // [rsp+28h] [rbp-250h]
  int v64; // [rsp+50h] [rbp-228h]
  char v65; // [rsp+62h] [rbp-216h]
  char v66; // [rsp+63h] [rbp-215h]
  _BYTE v67[4]; // [rsp+64h] [rbp-214h] BYREF
  unsigned int v68; // [rsp+68h] [rbp-210h]
  char v69; // [rsp+6Ch] [rbp-20Ch]
  void *Src; // [rsp+70h] [rbp-208h] BYREF
  __int64 v71; // [rsp+78h] [rbp-200h] BYREF
  __int64 v72; // [rsp+80h] [rbp-1F8h]
  PCWCH UpcaseTable; // [rsp+88h] [rbp-1F0h] BYREF
  __int64 v74; // [rsp+90h] [rbp-1E8h]
  __int64 v75; // [rsp+98h] [rbp-1E0h]
  __int64 v76; // [rsp+A0h] [rbp-1D8h]
  __int64 v77; // [rsp+A8h] [rbp-1D0h]
  _QWORD *v78; // [rsp+B0h] [rbp-1C8h]
  __int64 v79; // [rsp+B8h] [rbp-1C0h]
  _QWORD v80[46]; // [rsp+C0h] [rbp-1B8h] BYREF

  v75 = a1;
  v76 = a2;
  v79 = a3;
  v78 = a7;
  v77 = a8;
  v74 = a9;
  Src = 0LL;
  memset(v80, 0, sizeof(v80));
  LODWORD(v71) = 0;
  v67[0] = 0;
  UpcaseTable = *(PCWCH *)(*(_QWORD *)(a1 + 96) + 784LL);
  v68 = -1073741275;
  v66 = 0;
  v65 = 0;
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
    v65 = 1;
    v15 = a5;
    if ( a5 && (*(_DWORD *)(a2 + 4) & 1) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 1u);
  }
  v16 = *(_QWORD *)(a2 + 136);
  v72 = v16;
  FindFirstIndexEntry((_DWORD *)a1, a3, a4, v16);
  if ( (*(_DWORD *)(a3 + 496) & 4) != 0 )
  {
    v19 = 1;
    v18 = 0;
  }
  else
  {
    v17 = ((__int64 (__fastcall *)(__int64))NtfsContainsWildcards[*(_QWORD *)(a3 + 672)])(a4);
    v18 = 0;
    v19 = v17 != 0;
  }
  v20 = *(_QWORD *)(a2 + 80);
  if ( v20 )
  {
    *(_QWORD *)(v20 + 16) = 0LL;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
  }
  if ( !v65 && a6 )
  {
    if ( byte_1C00A8757 )
    {
      NextIndexEntry2 = FindNextIndexEntry2((_QWORD *)a1, a3, a4, v16, v19 | (v15 != 0 ? 2 : 0) | 8u, 0LL);
      v22 = NextIndexEntry2;
      v68 = NextIndexEntry2;
      v18 = 0;
      if ( NextIndexEntry2 == -1073741536 )
        goto LABEL_78;
      NextIndexEntry = NextIndexEntry2 >= 0;
    }
    else
    {
      NextIndexEntry = FindNextIndexEntry(a1, a3, a4, v19, v15, v16, 0, 0LL);
      v68 = NextIndexEntry == 0 ? 0xC0000225 : 0;
      v18 = 0;
    }
    Src = 0LL;
    if ( NextIndexEntry )
      Src = *(void **)(*(_QWORD *)(v72 + 304) + 24LL);
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      NextIndexEntry = (unsigned __int8)TxfFilterDirectoryQuery(
                                          a1,
                                          *(_QWORD *)(a1 + 392),
                                          *(_QWORD *)(a3 + 512),
                                          a2,
                                          a4,
                                          v19,
                                          v15,
                                          0,
                                          (__int64)&Src,
                                          (__int64)&v71,
                                          v74)
                    && !(_DWORD)v71;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      v18 = 0;
    }
    v24 = NextIndexEntry == 0;
    if ( !NextIndexEntry )
      goto LABEL_32;
    if ( a4 == *(_QWORD *)(a2 + 168) + 16LL
      || *(_QWORD *)(a3 + 672) != 1LL
      || (unsigned __int8)((*((_BYTE *)Src + 81) & 3) - 1) > 1u )
    {
      goto LABEL_31;
    }
    if ( (*((_BYTE *)Src + 81) & 2) != 0 )
    {
      v27 = UpcaseTable;
    }
    else
    {
      QueryFileName = NtfsGetQueryFileName(a2);
      LOBYTE(v26) = v15;
      v27 = UpcaseTable;
      v30 = v29(UpcaseTable, QueryFileName, v28, v26);
      v18 = 0;
      if ( v30 )
        goto LABEL_31;
    }
    UpcaseTable = *(PCWCH *)Src;
    v80[12] = &v80[14];
    LOWORD(v80[41]) = 3;
    v66 = 1;
    OtherFileName = NtfsRetrieveOtherFileName(a1, a2, (__int64 *)a3, (__int64)Src, (__int64)v80, v77, v67, 0LL);
    v18 = 0;
    NextIndexEntry = OtherFileName != 0LL;
    if ( !OtherFileName )
    {
      if ( v67[0] )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1313171LL);
      v24 = 1;
      goto LABEL_32;
    }
    v32 = NtfsGetQueryFileName(a2);
    LOBYTE(v33) = v15;
    if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
      IsEqual = NtfsFileNameIsInExpression(v27, v32, OtherFileName, v33);
    else
      IsEqual = NtfsFileNameIsEqual(v27);
    v18 = 0;
    if ( IsEqual )
    {
      v35 = v72;
      NtfsReinitializeIndexContext(a1, v72);
      FindFirstIndexEntry((_DWORD *)a1, a3, (__int64)OtherFileName, v35);
      v36 = *(_QWORD *)(a2 + 80);
      if ( v36 )
      {
        *(_QWORD *)(v36 + 16) = 0LL;
        *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
        *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
      }
      if ( byte_1C00A8757 )
      {
        v37 = FindNextIndexEntry2((_QWORD *)a1, a3, (__int64)OtherFileName, v35, 8, 0LL);
        v22 = v37;
        v68 = v37;
        v18 = 0;
        if ( v37 == -1073741536 )
          goto LABEL_78;
        v39 = v37 >= 0;
      }
      else
      {
        v39 = FindNextIndexEntry(a1, a3, (__int64)OtherFileName, 0, 0, v35, 0, 0LL);
        v68 = v39 == 0 ? 0xC0000225 : 0;
        v18 = 0;
      }
      if ( *(_QWORD *)(a2 + 80) )
      {
        Src = 0LL;
        if ( v39 )
          Src = *(void **)(*(_QWORD *)(v35 + 304) + 24LL);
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
                (__int64)&Src,
                (__int64)&v71,
                v74);
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
        v18 = 0;
      }
      v24 = v39 == 0;
      if ( !v39 )
      {
        NtfsAttachCorruption_Connect(
          a1,
          *(_DWORD *)(a3 + 176) + 8,
          1313302,
          v38,
          *(_QWORD *)(a3 + 176) + 8LL,
          v63,
          *(_DWORD *)(a3 + 248),
          *(_WORD *)(a3 + 256) >> 1,
          *(void **)(a3 + 264),
          *(_QWORD *)(a3 + 176) + 8LL,
          v64,
          (__int64)&UpcaseTable);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11400140A16LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x140A16u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 1313302LL);
      }
      goto LABEL_32;
    }
LABEL_31:
    v24 = NextIndexEntry == 0;
LABEL_32:
    a6 = !v24;
    goto LABEL_55;
  }
  if ( v19 )
    SetFlagInterlocked((unsigned int *)(a2 + 4), 4u);
LABEL_55:
  LODWORD(v71) = v18;
  v40 = v74;
  do
  {
    v69 = v18;
    if ( a6 != (_BYTE)v18 )
    {
      v41 = *(_QWORD *)(a2 + 80);
      if ( v41 )
      {
        a6 = *(_BYTE *)(v41 + 48);
        v69 = *(_BYTE *)(v41 + 49);
      }
    }
    if ( byte_1C00A8757 )
    {
      v42 = NtfsGetQueryFileName(a2);
      v43 = v72;
      v46 = FindNextIndexEntry2((_QWORD *)a1, a3, v42, v72, v44, v45);
      v22 = v46;
      v68 = v46;
      LOBYTE(v18) = 0;
      if ( v46 == -1073741536 )
        goto LABEL_78;
      v47 = v46 >= 0;
    }
    else
    {
      v48 = NtfsGetQueryFileName(a2);
      v43 = v72;
      v47 = FindNextIndexEntry(a1, a3, v48, v49, v50, v72, a6, v51);
      v68 = v47 == 0 ? 0xC0000225 : 0;
      LOBYTE(v18) = 0;
    }
    v52 = 0LL;
    Src = 0LL;
    if ( v47 )
    {
      v52 = *(unsigned __int16 **)(*(_QWORD *)(v43 + 304) + 24LL);
      Src = v52;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      v53 = NtfsGetQueryFileName(a2);
      v47 = TxfFilterDirectoryQuery(
              a1,
              *(_QWORD *)(a1 + 392),
              *(_QWORD *)(a3 + 512),
              a2,
              v53,
              v55,
              v56,
              NextFlag,
              (__int64)&Src,
              (__int64)&v71,
              v40);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      LOBYTE(v18) = 0;
      v52 = (unsigned __int16 *)Src;
    }
    a6 = 1;
  }
  while ( (_DWORD)v71 );
  if ( v47 )
  {
    if ( *(_DWORD *)(a2 + 160) < (unsigned int)v52[4] )
    {
      v57 = *(void **)(a2 + 168);
      if ( v57 )
      {
        ExFreePoolWithTag(v57, 0);
        *(_QWORD *)(a2 + 168) = 0LL;
        *(_DWORD *)(a2 + 160) = 0;
        v52 = (unsigned __int16 *)Src;
      }
      *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v52[4] + 16LL, 0x4946744Eu);
      v52 = (unsigned __int16 *)Src;
      *(_DWORD *)(a2 + 160) = *((unsigned __int16 *)Src + 4) + 16;
    }
    v58 = *(unsigned __int16 **)(a2 + 168);
    if ( v52 != v58 )
    {
      memmove(v58, v52, v52[4]);
      *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
    }
    *v78 = *(_QWORD *)(a2 + 168);
    v22 = 0;
  }
  else
  {
    v22 = -1073741275;
  }
  v68 = v22;
LABEL_78:
  if ( v66 )
    NtfsCleanupIndexContext(a1, (__int64)v80);
  if ( v22 == -1073741536 && v65 )
  {
    v59 = *(void **)(a2 + 168);
    if ( v59 )
    {
      ExFreePoolWithTag(v59, 0);
      *(_QWORD *)(a2 + 168) = 0LL;
    }
    v60 = *(_QWORD *)(a2 + 136);
    if ( v60 )
    {
      NtfsCleanupIndexContext(a1, v60);
      ExFreeToPagedLookasideList(&NtfsIndexContextLookasideList, *(PVOID *)(a2 + 136));
      *(_QWORD *)(a2 + 136) = 0LL;
    }
  }
  if ( v22 < 0 )
  {
    v61 = *(_QWORD *)(a2 + 168);
    if ( v61 )
      *(_WORD *)(v61 + 8) = 0;
  }
  return (unsigned int)v22;
}
