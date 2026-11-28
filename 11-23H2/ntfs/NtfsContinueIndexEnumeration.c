/*
 * XREFs of NtfsContinueIndexEnumeration @ 0x1C00FB930
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsGetQueryFileName @ 0x1C000E2E0 (NtfsGetQueryFileName.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     FindNextIndexEntry2 @ 0x1C00C9154 (FindNextIndexEntry2.c)
 *     FindNextIndexEntry @ 0x1C00FBD60 (FindNextIndexEntry.c)
 *     NtfsRestartIndexEnumeration @ 0x1C015ED98 (NtfsRestartIndexEnumeration.c)
 *     TxfFilterDirectoryQuery @ 0x1C01DFC0E (TxfFilterDirectoryQuery.c)
 */

__int64 __fastcall NtfsContinueIndexEnumeration(_QWORD *a1, __int64 a2, __int64 a3, char a4, _QWORD *a5, __int64 a6)
{
  int restarted; // esi
  __int64 v11; // rax
  __int64 v12; // r13
  __int64 v13; // rax
  __int64 QueryFileName; // rax
  char v15; // dl
  int NextIndexEntry2; // eax
  char v17; // r9
  unsigned __int16 *v18; // rdx
  __int64 v19; // rax
  ULONG NextFlag; // edx
  char v21; // r8
  char v22; // r9
  char v23; // di
  void *v24; // rcx
  unsigned __int16 *v25; // rcx
  __int64 v26; // rax
  __int64 v28; // [rsp+60h] [rbp-58h] BYREF
  __int64 v29; // [rsp+68h] [rbp-50h] BYREF
  void *Src; // [rsp+70h] [rbp-48h] BYREF

  restarted = 0;
  Src = 0LL;
  LODWORD(v29) = 0;
  HIDWORD(v28) = -1073741275;
  LOWORD(v28) = 0;
  v11 = *(_QWORD *)(a2 + 168);
  if ( !v11 || !*(_WORD *)(v11 + 8) )
    return 3221226021LL;
  v12 = *(_QWORD *)(a2 + 136);
  LODWORD(v29) = 0;
  while ( 1 )
  {
    BYTE2(v28) = 0;
    if ( a4 )
    {
      v13 = *(_QWORD *)(a2 + 80);
      if ( v13 )
      {
        a4 = *(_BYTE *)(v13 + 48);
        BYTE2(v28) = *(_BYTE *)(v13 + 49);
      }
    }
    HIDWORD(v28) = -1073741275;
    LOBYTE(v28) = 1;
    if ( byte_1C00A8757 )
    {
      QueryFileName = NtfsGetQueryFileName(a2);
      NextIndexEntry2 = FindNextIndexEntry2(a1, a3, QueryFileName, v12, v15, &v28);
      restarted = NextIndexEntry2;
      HIDWORD(v28) = NextIndexEntry2;
      if ( NextIndexEntry2 == -1073741536 )
        goto LABEL_32;
      if ( NextIndexEntry2 >= 0 )
        goto LABEL_16;
    }
    else
    {
      NtfsGetQueryFileName(a2);
      if ( (unsigned __int8)FindNextIndexEntry((int)a1, a3, v17, v12, a4, (__int64)&v28) )
      {
        HIDWORD(v28) = 0;
        goto LABEL_16;
      }
      restarted = -1073741275;
      HIDWORD(v28) = -1073741275;
    }
    if ( (_BYTE)v28 )
    {
      restarted = NtfsRestartIndexEnumeration((int)a1, a2, a3, *(_DWORD *)(a2 + 168) + 16, 0, a4, (__int64)a5, 0LL, a6);
      HIDWORD(v28) = restarted;
      goto LABEL_32;
    }
LABEL_16:
    v18 = 0LL;
    Src = 0LL;
    if ( restarted >= 0 )
    {
      v18 = *(unsigned __int16 **)(*(_QWORD *)(v12 + 304) + 24LL);
      Src = v18;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      BYTE1(v28) = 1;
      v19 = NtfsGetQueryFileName(a2);
      v23 = TxfFilterDirectoryQuery(
              (int)a1,
              a1[49],
              *(_QWORD *)(a3 + 512),
              a2,
              v19,
              v21,
              v22,
              NextFlag,
              (__int64)&Src,
              (__int64)&v29,
              a6);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      BYTE1(v28) = 0;
      restarted = -1073741275;
      if ( v23 )
        restarted = 0;
      HIDWORD(v28) = restarted;
      v18 = (unsigned __int16 *)Src;
    }
    a4 = 1;
    if ( !(_DWORD)v29 )
      break;
    restarted = 0;
  }
  if ( restarted >= 0 )
  {
    if ( *(_DWORD *)(a2 + 160) < (unsigned int)v18[4] )
    {
      v24 = *(void **)(a2 + 168);
      if ( v24 )
      {
        ExFreePoolWithTag(v24, 0);
        *(_QWORD *)(a2 + 168) = 0LL;
        *(_DWORD *)(a2 + 160) = 0;
        v18 = (unsigned __int16 *)Src;
      }
      *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v18[4] + 16LL, 0x4946744Eu);
      v18 = (unsigned __int16 *)Src;
      *(_DWORD *)(a2 + 160) = *((unsigned __int16 *)Src + 4) + 16;
    }
    v25 = *(unsigned __int16 **)(a2 + 168);
    if ( v18 != v25 )
    {
      memmove(v25, v18, v18[4]);
      *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
    }
    *a5 = *(_QWORD *)(a2 + 168);
  }
LABEL_32:
  if ( restarted < 0 )
  {
    v26 = *(_QWORD *)(a2 + 168);
    if ( v26 )
      *(_WORD *)(v26 + 8) = 0;
  }
  return (unsigned int)restarted;
}
