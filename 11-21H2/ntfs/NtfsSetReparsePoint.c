/*
 * XREFs of NtfsSetReparsePoint @ 0x1C017C6EC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000B580 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer @ 0x1C0052904 (McTemplateU0ppwwpiwdd_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsSetReparsePointInternal @ 0x1C017CB84 (NtfsSetReparsePointInternal.c)
 */

__int64 __fastcall NtfsSetReparsePoint(__int64 a1, __int64 a2)
{
  char v4; // si
  __int64 v5; // r13
  __int64 v6; // r9
  unsigned int v7; // r8d
  __int64 v8; // rbx
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  __int64 v12; // rdi
  ULONG BufferLength; // r12d
  __int64 v14; // rcx
  BOOL v15; // [rsp+20h] [rbp-98h]
  __int64 v16[8]; // [rsp+78h] [rbp-40h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v18; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v19; // [rsp+D8h] [rbp+20h] BYREF

  v18 = 0LL;
  v19 = 0LL;
  v16[0] = 0LL;
  v17 = 0LL;
  v4 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v18, &v19, (__int64)v16, (__int64)&v17, 1)
     - 2 > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F00C9u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_38;
    v7 = 4128975;
LABEL_37:
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, v7);
LABEL_38:
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    return 3221225485LL;
  }
  v8 = v17;
  if ( v17 && (*(_DWORD *)(v17 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3F00DBu);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F00DCu);
    return 3221225485LL;
  }
  if ( (*(_WORD *)(v17 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v5 + 48) + 75LL) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwpiwdd_EtwWriteTransfer(*(unsigned __int16 *)(v17 + 16) >> 1, &reparsup_c244, KeGetCurrentThread());
    }
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x3F0104u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_24;
    v11 = 4129034;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(a1, v10, v11);
LABEL_24:
    v15 = 0;
    goto LABEL_25;
  }
  v12 = v18;
  if ( (*(_DWORD *)(v18 + 4) & 0x2000000) != 0 )
  {
    v10 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x3F0119u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_24;
    v11 = 4129050;
    goto LABEL_23;
  }
  BufferLength = *(_DWORD *)(v5 + 16);
  if ( *(_DWORD *)(v5 + 8) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F012Fu);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_38;
    v7 = 4129077;
    goto LABEL_37;
  }
  if ( *(_QWORD *)(a2 + 24) )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( !*(_QWORD *)(v8 + 80) || (NtfsAcquireSharedVcb(a1, v12, 1), v4 = 1, (*(_DWORD *)(v12 + 4) & 1) != 0) )
    {
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      NtfsAcquireFcbWithPaging(a1, v19, v16[0], 0);
      v10 = NtfsSetReparsePointInternal(a1, 0LL, 0LL, 0, BufferLength, *(PREPARSE_DATA_BUFFER *)(a2 + 24));
      LODWORD(v17) = v10;
    }
    else
    {
      v10 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x3F0162u);
      LODWORD(v17) = -1073741202;
      v12 = v18;
      v4 = 1;
    }
    if ( v4 )
      NtfsReleaseVcb(v14, v12);
    if ( v10 == 259 )
      return v10;
    v10 = v17;
    if ( NtfsStatusDebugFlags
      && (_DWORD)v17
      && (_DWORD)v17 != 294
      && (unsigned int)(v17 - 298) > 1
      && (unsigned int)v17 < 0xFFFFFFED
      && (_DWORD)v17 != -1073741802
      && (unsigned int)(v17 + 2147483643) > 1
      && (_DWORD)v17 != -1073741807
      && (_DWORD)v17 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v17, 0x3F018Bu);
    }
    v15 = (v10 & 0x80000000) == 0;
  }
  else
  {
    v10 = -1073741306;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000206, 0x3F0143u);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000206, 0x3F0149u);
    v15 = 0;
  }
LABEL_25:
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v10, v6, v15);
  return v10;
}
