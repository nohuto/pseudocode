/*
 * XREFs of NtfsRestartIndexEnumeration @ 0x1C00E9F7C
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00EB940 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00EE540 (NtfsContinueIndexEnumeration.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetQueryFileName @ 0x1C0009D80 (NtfsGetQueryFileName.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     FindNextIndexEntry2 @ 0x1C00C5740 (FindNextIndexEntry2.c)
 *     NtfsCleanupIndexContext @ 0x1C00E7FB4 (NtfsCleanupIndexContext.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00EB4E0 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00EE960 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00EEDB0 (FindFirstIndexEntry.c)
 *     NtfsReinitializeIndexContext @ 0x1C0132228 (NtfsReinitializeIndexContext.c)
 *     NtfsFileNameIsInExpression @ 0x1C01550DC (NtfsFileNameIsInExpression.c)
 *     NtfsFileNameIsEqual @ 0x1C01563A0 (NtfsFileNameIsEqual.c)
 *     NtfsAttachCorruption_Connect @ 0x1C0206698 (NtfsAttachCorruption_Connect.c)
 *     TxfFilterDirectoryQuery @ 0x1C0274F60 (TxfFilterDirectoryQuery.c)
 */

__int64 __fastcall NtfsRestartIndexEnumeration(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        unsigned __int16 **a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v13; // rdx
  PSLIST_ENTRY v14; // rdi
  char v15; // r12
  __int64 v16; // rdi
  char v17; // al
  int v18; // r11d
  char v19; // r15
  __int64 v20; // rax
  signed int NextIndexEntry2; // eax
  int v22; // edi
  char NextIndexEntry; // di
  void *v24; // r15
  bool v25; // zf
  __int64 v26; // rax
  __int64 v27; // r9
  __int64 (__fastcall *v28)(PCWCH, __int64, void *, __int64); // r10
  char v29; // al
  __int64 OtherFileName; // r15
  __int64 QueryFileName; // rax
  __int64 v32; // r9
  char IsEqual; // al
  __int64 v34; // r13
  __int64 v35; // rax
  signed int v36; // eax
  int v37; // r9d
  char v38; // di
  __int64 v39; // r12
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // r13
  bool v43; // dl
  char *v44; // r11
  signed int v45; // eax
  char v46; // di
  char v47; // r9
  __int64 v48; // r11
  unsigned __int16 *v49; // rdx
  __int64 v50; // rax
  ULONG NextFlag; // edx
  char v52; // r8
  char v53; // r9
  void *v54; // rcx
  unsigned __int16 *v55; // rax
  void *v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rax
  __int64 v60; // [rsp+28h] [rbp-260h]
  int v61; // [rsp+50h] [rbp-238h]
  char v62; // [rsp+62h] [rbp-226h]
  char v63; // [rsp+63h] [rbp-225h]
  char v64[4]; // [rsp+64h] [rbp-224h] BYREF
  unsigned int v65; // [rsp+68h] [rbp-220h]
  char v66; // [rsp+6Ch] [rbp-21Ch]
  void *Src; // [rsp+70h] [rbp-218h] BYREF
  __int64 v68; // [rsp+78h] [rbp-210h] BYREF
  __int64 v69; // [rsp+80h] [rbp-208h]
  PCWCH UpcaseTable; // [rsp+88h] [rbp-200h]
  __int64 v71; // [rsp+90h] [rbp-1F8h]
  __int64 v72; // [rsp+98h] [rbp-1F0h]
  _QWORD *v73; // [rsp+A0h] [rbp-1E8h]
  __int64 v74; // [rsp+A8h] [rbp-1E0h]
  __int64 v75; // [rsp+B0h] [rbp-1D8h] BYREF
  unsigned __int16 **v76; // [rsp+B8h] [rbp-1D0h]
  __int64 v77; // [rsp+C0h] [rbp-1C8h]
  _QWORD v78[46]; // [rsp+D0h] [rbp-1B8h] BYREF

  v73 = a1;
  v72 = a2;
  v77 = a3;
  v76 = a7;
  v74 = a8;
  v71 = a9;
  Src = 0LL;
  memset(v78, 0, sizeof(v78));
  LODWORD(v68) = 0;
  v64[0] = 0;
  UpcaseTable = *(PCWCH *)(a1[12] + 784LL);
  v65 = -1073741275;
  v63 = 0;
  v62 = 0;
  v13 = *(_QWORD *)(a2 + 136);
  if ( v13 )
  {
    NtfsReinitializeIndexContext(a1, v13);
    v15 = a5;
  }
  else
  {
    ++unk_1C00A9314;
    v14 = ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
    if ( !v14 )
    {
      ++unk_1C00A9318;
      v14 = (PSLIST_ENTRY)unk_1C00A9330(unk_1C00A9324, unk_1C00A932C, unk_1C00A9328);
    }
    *(_QWORD *)(a2 + 136) = v14;
    memset(&v14[5].Next + 1, 0, 0x118uLL);
    memset(v14, 0, 0x58uLL);
    v14[6].Next = v14 + 7;
    *((_WORD *)&v14[20].Next + 4) = 3;
    v62 = 1;
    v15 = a5;
    if ( a5 && (*(_DWORD *)(a2 + 4) & 1) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 1u);
  }
  v16 = *(_QWORD *)(a2 + 136);
  v69 = v16;
  FindFirstIndexEntry((int)a1, a3, a4, v16);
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
  if ( !v62 && a6 )
  {
    if ( byte_1C00A476F )
    {
      NextIndexEntry2 = FindNextIndexEntry2(a1, a3, a4, v16, v19 | (v15 != 0 ? 2 : 0) | 8u, 0LL);
      v22 = NextIndexEntry2;
      v65 = NextIndexEntry2;
      v18 = 0;
      if ( NextIndexEntry2 == -1073741536 )
        goto LABEL_78;
      NextIndexEntry = NextIndexEntry2 >= 0;
    }
    else
    {
      NextIndexEntry = FindNextIndexEntry((int)a1, a3, v15, v16, 0, 0LL);
      v65 = NextIndexEntry == 0 ? 0xC0000225 : 0;
      v18 = 0;
    }
    Src = 0LL;
    if ( NextIndexEntry )
      Src = *(void **)(*(_QWORD *)(v69 + 304) + 24LL);
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      NextIndexEntry = (unsigned __int8)TxfFilterDirectoryQuery(
                                          (int)a1,
                                          a1[48],
                                          *(_QWORD *)(a3 + 512),
                                          a2,
                                          a4,
                                          v19,
                                          v15,
                                          0,
                                          (__int64)&Src,
                                          (__int64)&v68,
                                          v71)
                    && !(_DWORD)v68;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      v18 = 0;
    }
    v24 = Src;
    v25 = NextIndexEntry == 0;
    if ( !NextIndexEntry )
      goto LABEL_53;
    if ( a4 != *(_QWORD *)(a2 + 168) + 16LL
      && *(_QWORD *)(a3 + 672) == 1LL
      && (unsigned __int8)((*((_BYTE *)Src + 81) & 3) - 1) <= 1u )
    {
      if ( (*((_BYTE *)Src + 81) & 2) != 0
        || (v26 = NtfsGetQueryFileName(a2), LOBYTE(v27) = v15, v29 = v28(UpcaseTable, v26, v24, v27), v18 = 0, !v29) )
      {
        v75 = *(_QWORD *)Src;
        memset(&v78[11], 0, 0x118uLL);
        v78[12] = &v78[14];
        LOWORD(v78[41]) = 3;
        v63 = 1;
        OtherFileName = NtfsRetrieveOtherFileName((_DWORD)a1, (__int64)v78, v74, (__int64)v64, 0LL);
        v18 = 0;
        NextIndexEntry = OtherFileName != 0;
        if ( !OtherFileName )
        {
          if ( v64[0] )
            NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1313153LL);
          v25 = 1;
          goto LABEL_53;
        }
        QueryFileName = NtfsGetQueryFileName(a2);
        LOBYTE(v32) = v15;
        if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
          IsEqual = NtfsFileNameIsInExpression(UpcaseTable, QueryFileName, OtherFileName, v32);
        else
          IsEqual = NtfsFileNameIsEqual(UpcaseTable);
        v18 = 0;
        if ( IsEqual )
        {
          v34 = v69;
          NtfsReinitializeIndexContext(a1, v69);
          FindFirstIndexEntry((int)a1, a3, OtherFileName, v34);
          v35 = *(_QWORD *)(a2 + 80);
          if ( v35 )
          {
            *(_QWORD *)(v35 + 16) = 0LL;
            *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
            *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
          }
          if ( byte_1C00A476F )
          {
            v36 = FindNextIndexEntry2(a1, a3, OtherFileName, v34, 8, 0LL);
            v22 = v36;
            v65 = v36;
            v18 = 0;
            if ( v36 == -1073741536 )
              goto LABEL_78;
            v38 = v36 >= 0;
          }
          else
          {
            v38 = FindNextIndexEntry((int)a1, a3, 0, v34, 0, 0LL);
            v65 = v38 == 0 ? 0xC0000225 : 0;
            v18 = 0;
          }
          if ( *(_QWORD *)(a2 + 80) )
          {
            Src = 0LL;
            if ( v38 )
              Src = *(void **)(*(_QWORD *)(v34 + 304) + 24LL);
            ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
            v38 = TxfFilterDirectoryQuery(
                    (int)a1,
                    a1[48],
                    *(_QWORD *)(a3 + 512),
                    a2,
                    OtherFileName,
                    0,
                    0,
                    0,
                    (__int64)&Src,
                    (__int64)&v68,
                    v71);
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
            v18 = 0;
          }
          v25 = v38 == 0;
          if ( !v38 )
          {
            NtfsAttachCorruption_Connect(
              (int)a1,
              *(_DWORD *)(a3 + 176) + 8,
              1313284,
              v37,
              *(_QWORD *)(a3 + 176) + 8LL,
              v60,
              *(_DWORD *)(a3 + 248),
              *(_WORD *)(a3 + 256) >> 1,
              *(void **)(a3 + 264),
              *(_QWORD *)(a3 + 176) + 8LL,
              v61,
              (__int64)&v75);
            NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x11400140A04LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x140A04u);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(a3 + 176) + 8,
              *(_QWORD *)(a3 + 176),
              1313284LL);
          }
          goto LABEL_53;
        }
      }
    }
    v25 = NextIndexEntry == 0;
LABEL_53:
    a6 = !v25;
    goto LABEL_56;
  }
  if ( v19 )
    SetFlagInterlocked((unsigned int *)(a2 + 4), 4u);
LABEL_56:
  LODWORD(v68) = v18;
  v39 = v71;
  do
  {
    v66 = v18;
    if ( a6 != (_BYTE)v18 )
    {
      v40 = *(_QWORD *)(a2 + 80);
      if ( v40 )
      {
        a6 = *(_BYTE *)(v40 + 48);
        v66 = *(_BYTE *)(v40 + 49);
      }
    }
    if ( byte_1C00A476F )
    {
      v41 = NtfsGetQueryFileName(a2);
      v42 = v69;
      v45 = FindNextIndexEntry2(a1, a3, v41, v69, v43, v44);
      v22 = v45;
      v65 = v45;
      LOBYTE(v18) = 0;
      if ( v45 == -1073741536 )
        goto LABEL_78;
      v46 = v45 >= 0;
    }
    else
    {
      NtfsGetQueryFileName(a2);
      v42 = v69;
      v46 = FindNextIndexEntry((int)a1, a3, v47, v69, a6, v48);
      v65 = v46 == 0 ? 0xC0000225 : 0;
      LOBYTE(v18) = 0;
    }
    v49 = 0LL;
    Src = 0LL;
    if ( v46 )
    {
      v49 = *(unsigned __int16 **)(*(_QWORD *)(v42 + 304) + 24LL);
      Src = v49;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      v50 = NtfsGetQueryFileName(a2);
      v46 = TxfFilterDirectoryQuery(
              (int)a1,
              a1[48],
              *(_QWORD *)(a3 + 512),
              a2,
              v50,
              v52,
              v53,
              NextFlag,
              (__int64)&Src,
              (__int64)&v68,
              v39);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      LOBYTE(v18) = 0;
      v49 = (unsigned __int16 *)Src;
    }
    a6 = 1;
  }
  while ( (_DWORD)v68 );
  if ( v46 )
  {
    if ( *(_DWORD *)(a2 + 160) < (unsigned int)v49[4] )
    {
      v54 = *(void **)(a2 + 168);
      if ( v54 )
      {
        ExFreePoolWithTag(v54, 0);
        *(_QWORD *)(a2 + 168) = 0LL;
        *(_DWORD *)(a2 + 160) = 0;
        v49 = (unsigned __int16 *)Src;
      }
      *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v49[4] + 16LL, 0x4946744Eu);
      v49 = (unsigned __int16 *)Src;
      *(_DWORD *)(a2 + 160) = *((unsigned __int16 *)Src + 4) + 16;
    }
    v55 = *(unsigned __int16 **)(a2 + 168);
    if ( v49 != v55 )
    {
      memmove(*(void **)(a2 + 168), v49, v49[4]);
      *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
      v55 = *(unsigned __int16 **)(a2 + 168);
    }
    *v76 = v55;
    v22 = 0;
    v65 = 0;
  }
  else
  {
    v22 = -1073741275;
    v65 = -1073741275;
  }
LABEL_78:
  if ( v63 )
    NtfsCleanupIndexContext((__int64)a1, (__int64)v78);
  if ( v22 == -1073741536 && v62 )
  {
    v56 = *(void **)(a2 + 168);
    if ( v56 )
    {
      ExFreePoolWithTag(v56, 0);
      *(_QWORD *)(a2 + 168) = 0LL;
    }
    v57 = *(_QWORD *)(a2 + 136);
    if ( v57 )
    {
      NtfsCleanupIndexContext((__int64)a1, v57);
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, *(PVOID *)(a2 + 136));
      *(_QWORD *)(a2 + 136) = 0LL;
    }
  }
  if ( v22 < 0 )
  {
    v58 = *(_QWORD *)(a2 + 168);
    if ( v58 )
      *(_WORD *)(v58 + 8) = 0;
  }
  return (unsigned int)v22;
}
