/*
 * XREFs of NtfsSetReparsePointEx @ 0x1C025641C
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

__int64 __fastcall NtfsSetReparsePointEx(__int64 a1, _IRP *a2)
{
  char v4; // r15
  __int64 v5; // r13
  __int64 v6; // r9
  unsigned int v7; // r8d
  __int64 v8; // rbx
  int v10; // ecx
  __int64 v11; // rax
  unsigned __int16 v12; // dx
  unsigned int v13; // ebx
  unsigned int v14; // r8d
  __int64 v15; // rdi
  unsigned int v16; // r12d
  unsigned int v17; // r8d
  __int64 v18; // [rsp+20h] [rbp-A8h]
  BOOL v19; // [rsp+20h] [rbp-A8h]
  __int64 v20; // [rsp+30h] [rbp-98h]
  unsigned int v21; // [rsp+50h] [rbp-78h]
  int v22[2]; // [rsp+78h] [rbp-50h] BYREF
  __int64 v23; // [rsp+80h] [rbp-48h]
  __int64 v24; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v25; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v26; // [rsp+E8h] [rbp+20h] BYREF

  v25 = 0LL;
  v26 = 0LL;
  *(_QWORD *)v22 = 0LL;
  v24 = 0LL;
  v4 = 0;
  v5 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v25, &v26, (__int64)v22, (__int64)&v24, 1)
     - 2 > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F01F4u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_41;
    v7 = 4129274;
LABEL_40:
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, v7);
LABEL_41:
    LOBYTE(v6) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    return 3221225485LL;
  }
  v8 = v24;
  if ( v24 && (*(_DWORD *)(v24 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3F0206u);
    LOBYTE(v6) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F0207u);
    return 3221225485LL;
  }
  v10 = *(unsigned __int16 *)(v24 + 104);
  if ( (v10 & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v5 + 48) + 75LL) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      v11 = *(_QWORD *)(v25 + 248);
      v12 = *(_WORD *)(v11 + 6);
      if ( v12 > 0x40u || (v12 & 1) != 0 )
        v12 = 0;
      v23 = v11 + 32;
      v21 = *(unsigned __int16 *)(v24 + 16) >> 1;
      LODWORD(v20) = v12 >> 1;
      LODWORD(v18) = *(unsigned __int16 *)(v25 + 7952) >> 1;
      McTemplateU0ppwwpiwdd_EtwWriteTransfer(
        v21,
        &reparsup_c543,
        KeGetCurrentThread(),
        v25,
        v18,
        *(_QWORD *)(v25 + 7960),
        v20,
        v11 + 32,
        v26,
        *(_QWORD *)(v26 + 8),
        v21,
        *(_QWORD *)(v24 + 24),
        v10,
        0,
        0);
    }
    v13 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x3F022Fu);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_27;
    v14 = 4129333;
LABEL_26:
    NtfsStatusTraceAndDebugInternal(a1, v13, v14);
LABEL_27:
    v19 = 0;
    goto LABEL_28;
  }
  v15 = v25;
  if ( (*(_DWORD *)(v25 + 4) & 0x2000000) != 0 )
  {
    v13 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x3F0244u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_27;
    v14 = 4129349;
    goto LABEL_26;
  }
  v16 = *(_DWORD *)(v5 + 16);
  if ( *(_DWORD *)(v5 + 8) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F025Au);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_41;
    v7 = 4129376;
    goto LABEL_40;
  }
  if ( !*((_QWORD *)a2 + 3) )
  {
    v13 = -1073741306;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000206, 0x3F026Eu);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_48;
    v17 = 4129396;
LABEL_47:
    NtfsStatusTraceAndDebugInternal(a1, v13, v17);
LABEL_48:
    v19 = 0;
    goto LABEL_28;
  }
  if ( v16 < 0x20 )
  {
    v13 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x3F027Au);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_48;
    v17 = 4129403;
    goto LABEL_47;
  }
  *((_QWORD *)a2 + 7) = 0LL;
  if ( !*(_QWORD *)(v8 + 80) || (NtfsAcquireSharedVcb(a1, v15, 1), v4 = 1, (*(_DWORD *)(v15 + 4) & 1) != 0) )
  {
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, v26, *(__int64 *)v22, 0);
    v13 = NtfsSetReparsePointInternal(
            a1,
            (__int64)a2,
            *(__int64 *)v22,
            v8,
            (int *)(*((_QWORD *)a2 + 3) + 4LL),
            (_QWORD *)(*((_QWORD *)a2 + 3) + 8LL),
            **((_DWORD **)a2 + 3),
            v16 - 32,
            (PREPARSE_DATA_BUFFER)(*((_QWORD *)a2 + 3) + 32LL));
    LODWORD(v24) = v13;
  }
  else
  {
    v13 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x3F0294u);
    LODWORD(v24) = -1073741202;
    v15 = v25;
    v4 = 1;
  }
  if ( v4 )
    NtfsReleaseVcb(a1, v15);
  if ( v13 == 259 )
    return v13;
  v13 = v24;
  if ( NtfsStatusDebugFlags
    && (_DWORD)v24 != 294
    && (_DWORD)v24
    && (unsigned int)(v24 - 298) > 1
    && (unsigned int)v24 < 0xFFFFFFED
    && (_DWORD)v24 != -1073741802
    && (_DWORD)v24 != -1073741807
    && (unsigned int)(v24 + 2147483643) > 1
    && (_DWORD)v24 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v24, 0x3F02C1u);
  }
  v19 = (v13 & 0x80000000) == 0;
LABEL_28:
  LOBYTE(v6) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, v13, v6, v19);
  return v13;
}
