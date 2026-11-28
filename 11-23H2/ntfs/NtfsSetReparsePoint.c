/*
 * XREFs of NtfsSetReparsePoint @ 0x1C013FA48
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer @ 0x1C00553B4 (McTemplateU0ppwwpiwdd_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsSetReparsePointInternal @ 0x1C013FC38 (NtfsSetReparsePointInternal.c)
 */

__int64 __fastcall NtfsSetReparsePoint(__int64 a1, __int64 a2)
{
  char v4; // r15
  __int64 v5; // r13
  __int64 v6; // r9
  __int64 v7; // rbx
  int v8; // ecx
  __int64 v9; // rdi
  ULONG BufferLength; // r12d
  unsigned int v11; // ebx
  unsigned int v13; // r8d
  __int64 v14; // rax
  unsigned __int16 v15; // dx
  unsigned int v16; // r8d
  __int64 v17; // [rsp+20h] [rbp-A8h]
  BOOL v18; // [rsp+20h] [rbp-A8h]
  __int64 v19; // [rsp+30h] [rbp-98h]
  unsigned int v20; // [rsp+50h] [rbp-78h]
  int v21[2]; // [rsp+78h] [rbp-50h] BYREF
  __int64 v22; // [rsp+80h] [rbp-48h]
  __int64 v23; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v24; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v25; // [rsp+E8h] [rbp+20h] BYREF

  v24 = 0LL;
  v25 = 0LL;
  *(_QWORD *)v21 = 0LL;
  v23 = 0LL;
  v4 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v24, &v25, (__int64)v21, (__int64)&v23, 1)
     - 2 > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F00C8u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_31;
    v13 = 4128974;
    goto LABEL_30;
  }
  v7 = v23;
  if ( v23 && (*(_DWORD *)(v23 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3F00DAu);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F00DBu);
    return 3221225485LL;
  }
  v8 = *(unsigned __int16 *)(v23 + 104);
  if ( (v8 & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v5 + 48) + 75LL) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      v14 = *(_QWORD *)(v24 + 248);
      v15 = *(_WORD *)(v14 + 6);
      if ( v15 > 0x40u || (v15 & 1) != 0 )
        v15 = 0;
      v22 = v14 + 32;
      v20 = *(unsigned __int16 *)(v23 + 16) >> 1;
      LODWORD(v19) = v15 >> 1;
      LODWORD(v17) = *(unsigned __int16 *)(v24 + 7952) >> 1;
      McTemplateU0ppwwpiwdd_EtwWriteTransfer(
        v20,
        &reparsup_c243,
        KeGetCurrentThread(),
        v24,
        v17,
        *(_QWORD *)(v24 + 7960),
        v19,
        v14 + 32,
        v25,
        *(_QWORD *)(v25 + 8),
        v20,
        *(_QWORD *)(v23 + 24),
        v8,
        0,
        0);
    }
    v11 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x3F0103u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_46;
    v16 = 4129033;
LABEL_45:
    NtfsStatusTraceAndDebugInternal(a1, v11, v16);
LABEL_46:
    v18 = 0;
    goto LABEL_20;
  }
  v9 = v24;
  if ( (*(_DWORD *)(v24 + 4) & 0x2000000) != 0 )
  {
    v11 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x3F0118u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_46;
    v16 = 4129049;
    goto LABEL_45;
  }
  BufferLength = *(_DWORD *)(v5 + 16);
  if ( !*(_DWORD *)(v5 + 8) )
  {
    if ( *(_QWORD *)(a2 + 24) )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      if ( !*(_QWORD *)(v7 + 80) || (NtfsAcquireSharedVcb(a1, v9, 1), v4 = 1, (*(_DWORD *)(v9 + 4) & 1) != 0) )
      {
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        NtfsAcquireFcbWithPaging(a1, v25, *(__int64 *)v21, 0);
        v11 = NtfsSetReparsePointInternal(
                a1,
                a2,
                v21[0],
                v7,
                0LL,
                0LL,
                0,
                BufferLength,
                *(PREPARSE_DATA_BUFFER *)(a2 + 24));
        LODWORD(v23) = v11;
      }
      else
      {
        v11 = -1073741202;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x3F0161u);
        LODWORD(v23) = -1073741202;
        v9 = v24;
        v4 = 1;
      }
      if ( v4 )
        NtfsReleaseVcb(a1, v9);
      if ( v11 == 259 )
        return v11;
      v11 = v23;
      if ( NtfsStatusDebugFlags
        && (_DWORD)v23
        && (_DWORD)v23 != 294
        && (unsigned int)(v23 - 298) > 1
        && (unsigned int)v23 < 0xFFFFFFED
        && (_DWORD)v23 != -1073741802
        && (_DWORD)v23 != -1073741807
        && (unsigned int)(v23 + 2147483643) > 1
        && (_DWORD)v23 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v23, 0x3F018Au);
      }
      v18 = (v11 & 0x80000000) == 0;
    }
    else
    {
      v11 = -1073741306;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000206, 0x3F0142u);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000206, 0x3F0148u);
      v18 = 0;
    }
LABEL_20:
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v11, v6, v18);
    return v11;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F012Eu);
  if ( NtfsStatusDebugFlags )
  {
    v13 = 4129076;
LABEL_30:
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, v13);
  }
LABEL_31:
  LOBYTE(v6) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v6, 0);
  return 3221225485LL;
}
