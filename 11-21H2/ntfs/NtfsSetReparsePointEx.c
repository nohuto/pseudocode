/*
 * XREFs of NtfsSetReparsePointEx @ 0x1C024E910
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

__int64 __fastcall NtfsSetReparsePointEx(__int64 a1, _QWORD *a2)
{
  char v4; // si
  __int64 v5; // r13
  __int64 v6; // r9
  unsigned int v7; // r8d
  __int64 v8; // rbx
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  __int64 v12; // rdi
  unsigned int v13; // r12d
  unsigned int v14; // r8d
  __int64 v15; // rcx
  BOOL v16; // [rsp+20h] [rbp-98h]
  __int64 v17[8]; // [rsp+78h] [rbp-40h] BYREF
  __int64 v18; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v19; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v20; // [rsp+D8h] [rbp+20h] BYREF

  v19 = 0LL;
  v20 = 0LL;
  v17[0] = 0LL;
  v18 = 0LL;
  v4 = 0;
  v5 = a2[23];
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v19, &v20, (__int64)v17, (__int64)&v18, 1)
     - 2 > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F01F5u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_38;
    v7 = 4129275;
LABEL_37:
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, v7);
LABEL_38:
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
    return 3221225485LL;
  }
  v8 = v18;
  if ( v18 && (*(_DWORD *)(v18 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3F0207u);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F0208u);
    return 3221225485LL;
  }
  if ( (*(_WORD *)(v18 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v5 + 48) + 75LL) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwpiwdd_EtwWriteTransfer(*(unsigned __int16 *)(v18 + 16) >> 1, &reparsup_c544, KeGetCurrentThread());
    }
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x3F0230u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_24;
    v11 = 4129334;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(a1, v10, v11);
LABEL_24:
    v16 = 0;
    goto LABEL_25;
  }
  v12 = v19;
  if ( (*(_DWORD *)(v19 + 4) & 0x2000000) != 0 )
  {
    v10 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x3F0245u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_24;
    v11 = 4129350;
    goto LABEL_23;
  }
  v13 = *(_DWORD *)(v5 + 16);
  if ( *(_DWORD *)(v5 + 8) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F025Bu);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_38;
    v7 = 4129377;
    goto LABEL_37;
  }
  if ( !a2[3] )
  {
    v10 = -1073741306;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000206, 0x3F026Fu);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_45;
    v14 = 4129397;
LABEL_44:
    NtfsStatusTraceAndDebugInternal(a1, v10, v14);
LABEL_45:
    v16 = 0;
    goto LABEL_25;
  }
  if ( v13 < 0x20 )
  {
    v10 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x3F027Bu);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_45;
    v14 = 4129404;
    goto LABEL_44;
  }
  a2[7] = 0LL;
  if ( !*(_QWORD *)(v8 + 80) || (NtfsAcquireSharedVcb(a1, v12, 1), v4 = 1, (*(_DWORD *)(v12 + 4) & 1) != 0) )
  {
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, v20, v17[0], 0);
    v10 = NtfsSetReparsePointInternal(
            a1,
            (__int64)a2,
            v17[0],
            v8,
            (int *)(a2[3] + 4LL),
            (_QWORD *)(a2[3] + 8LL),
            *(_DWORD *)a2[3],
            v13 - 32,
            (PREPARSE_DATA_BUFFER)(a2[3] + 32LL));
    LODWORD(v18) = v10;
  }
  else
  {
    v10 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x3F0295u);
    LODWORD(v18) = -1073741202;
    v12 = v19;
    v4 = 1;
  }
  if ( v4 )
    NtfsReleaseVcb(v15, v12);
  if ( v10 == 259 )
    return v10;
  v10 = v18;
  if ( NtfsStatusDebugFlags
    && (_DWORD)v18
    && (_DWORD)v18 != 294
    && (unsigned int)(v18 - 298) > 1
    && (unsigned int)v18 < 0xFFFFFFED
    && (_DWORD)v18 != -1073741802
    && (unsigned int)(v18 + 2147483643) > 1
    && (_DWORD)v18 != -1073741807
    && (_DWORD)v18 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v18, 0x3F02C2u);
  }
  v16 = (v10 & 0x80000000) == 0;
LABEL_25:
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v10, v6, v16);
  return v10;
}
