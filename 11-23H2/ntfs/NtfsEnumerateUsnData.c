/*
 * XREFs of NtfsEnumerateUsnData @ 0x1C022F7FC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C004C1B8 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0059450 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsIterateMft @ 0x1C01DEEDE (NtfsIterateMft.c)
 */

__int64 __fastcall NtfsEnumerateUsnData(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // r14
  unsigned __int16 v6; // r15
  unsigned __int16 v7; // r12
  __int64 v8; // r9
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  int v12; // eax
  int v13; // r10d
  __int64 v14; // rax
  unsigned __int16 v15; // cx
  __int64 v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-B8h]
  __int64 v18; // [rsp+30h] [rbp-A8h]
  unsigned int v19; // [rsp+50h] [rbp-88h]
  __int64 v20[2]; // [rsp+58h] [rbp-80h] BYREF
  __int64 v21[2]; // [rsp+68h] [rbp-70h] BYREF
  __int128 v22; // [rsp+78h] [rbp-60h]
  __int128 v23; // [rsp+88h] [rbp-50h] BYREF
  __int64 v24; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v25; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v26; // [rsp+F8h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  *(_OWORD *)v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v5 = *(_QWORD **)(v4 + 32);
  v24 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  v6 = 2;
  v7 = 2;
  *(_DWORD *)(a1 + 12) |= 1u;
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v24, v20, (__int64)&v26, (__int64)&v25, 0);
  if ( !v25 || !_bittest16((const signed __int16 *)(v25 + 104), 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      if ( v25 )
        v13 = *(unsigned __int16 *)(v25 + 104);
      else
        v13 = 0;
      v14 = *(_QWORD *)(v24 + 248);
      v15 = *(_WORD *)(v14 + 6);
      if ( v15 > 0x40u || (v15 & 1) != 0 )
        v15 = 0;
      v20[1] = v14 + 32;
      v16 = v15 >> 1;
      LODWORD(v18) = v16;
      LODWORD(v17) = *(unsigned __int16 *)(v24 + 7952) >> 1;
      McTemplateU0ppwwd_EtwWriteTransfer(
        v16,
        &fsctrl_c11489,
        KeGetCurrentThread(),
        v24,
        v17,
        *(_QWORD *)(v24 + 7960),
        v18,
        v14 + 32,
        v13);
    }
    v9 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x122CECu);
    LOBYTE(v8) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1191149;
    goto LABEL_67;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x18u )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122CF6u);
    LOBYTE(v8) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1191159;
LABEL_67:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  if ( *(_DWORD *)(v4 + 8) < 8u )
  {
    v9 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x122CFCu);
    LOBYTE(v8) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1191165;
    goto LABEL_67;
  }
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(v5, *(unsigned int *)(v4 + 16), 4u);
    ProbeForWrite(*(volatile void **)(a2 + 112), *(unsigned int *)(v4 + 8), 4u);
  }
  else if ( *(_QWORD *)(v4 + 32) != ((*(_QWORD *)(v4 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
         || *(_QWORD *)(a2 + 112) != ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x122D14u);
    v19 = -1073741592;
    goto LABEL_42;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x20u )
    goto LABEL_31;
  v7 = *((_WORD *)v5 + 12);
  v6 = *((_WORD *)v5 + 13);
  if ( v7 > v6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122D23u);
    LOBYTE(v8) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v8, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122D24u);
    return 3221225485LL;
  }
  if ( v7 <= 3u && v6 >= 2u )
  {
LABEL_31:
    *(_QWORD *)&v23 = *v5;
    if ( ((unsigned __int64)v23 & 0xFFFFFFFFFFFFLL) < 0x10 )
    {
      WORD2(v23) = 0;
      LODWORD(v23) = 16;
    }
    LODWORD(v21[1]) = *(_DWORD *)(v4 + 8) - 8;
    v21[0] = *(_QWORD *)(a2 + 112) + 8LL;
    HIDWORD(v21[1]) = 8;
    v22 = *(_OWORD *)(v5 + 1);
    WORD4(v23) = v7;
    WORD5(v23) = v6;
    v12 = NtfsIterateMft(
            a1,
            v24,
            &v23,
            0,
            (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsReadUsnWorker,
            (__int64)v21);
    v19 = v12;
    if ( v12 == -1073741789 || v12 == -1073741807 && HIDWORD(v21[1]) != 8 )
    {
      v12 = 0;
      v19 = 0;
    }
    if ( v12 >= 0 )
    {
      *(_QWORD *)(a2 + 56) = HIDWORD(v21[1]);
      **(_QWORD **)(a2 + 112) = v23;
    }
LABEL_42:
    v9 = v19;
    if ( NtfsStatusDebugFlags
      && v19
      && v19 != 294
      && v19 - 298 > 1
      && v19 < 0xFFFFFFED
      && v19 != -1073741802
      && v19 + 2147483643 > 1
      && v19 != -1073741807
      && v19 != 259
      && v19 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v19, 0x122D6Du);
    }
    LOBYTE(v8) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v19, v8, (v19 & 0x80000000) == 0);
    return v9;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122D2Du);
  LOBYTE(v8) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v8, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122D2Eu);
  return 3221225485LL;
}
