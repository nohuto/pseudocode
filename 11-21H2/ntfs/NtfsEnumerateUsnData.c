/*
 * XREFs of NtfsEnumerateUsnData @ 0x1C022659C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C00494C4 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00570D4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsIterateMft @ 0x1C01D1D62 (NtfsIterateMft.c)
 */

__int64 __fastcall NtfsEnumerateUsnData(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  _QWORD *v5; // r15
  int v6; // ebx
  unsigned __int16 v7; // r12
  unsigned __int16 v8; // r13
  __int64 v9; // r9
  SIZE_T v10; // rdx
  unsigned int v11; // edi
  unsigned int v12; // r8d
  int v14; // eax
  bool v15; // sf
  int v16; // r10d
  __int64 v17; // rax
  unsigned __int16 v18; // cx
  __int64 v19; // rcx
  __int64 v20; // [rsp+20h] [rbp-B8h]
  __int64 v21; // [rsp+30h] [rbp-A8h]
  int v22; // [rsp+50h] [rbp-88h]
  __int64 v23[2]; // [rsp+58h] [rbp-80h] BYREF
  __int64 v24[2]; // [rsp+68h] [rbp-70h] BYREF
  __int128 v25; // [rsp+78h] [rbp-60h]
  __int128 v26; // [rsp+88h] [rbp-50h] BYREF
  __int64 v27; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v28; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v29; // [rsp+F8h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  *(_OWORD *)v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v5 = *(_QWORD **)(v4 + 32);
  v6 = 0;
  v27 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  v7 = 2;
  v8 = 2;
  *(_DWORD *)(a1 + 12) |= 1u;
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v27, v23, (__int64)&v29, (__int64)&v28, 0);
  if ( !v28 || !_bittest16((const signed __int16 *)(v28 + 104), 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      if ( v28 )
        v16 = *(unsigned __int16 *)(v28 + 104);
      else
        v16 = 0;
      v17 = *(_QWORD *)(v27 + 248);
      v18 = *(_WORD *)(v17 + 6);
      if ( v18 > 0x40u || (v18 & 1) != 0 )
        v18 = 0;
      v23[1] = v17 + 32;
      v19 = v18 >> 1;
      LODWORD(v21) = v19;
      LODWORD(v20) = *(unsigned __int16 *)(v27 + 7936) >> 1;
      McTemplateU0ppwwd_EtwWriteTransfer(
        v19,
        &fsctrl_c11574,
        KeGetCurrentThread(),
        v27,
        v20,
        *(_QWORD *)(v27 + 7944),
        v21,
        v17 + 32,
        v16);
    }
    v11 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x122D41u);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1191234;
LABEL_68:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    return v11;
  }
  v10 = *(unsigned int *)(v4 + 16);
  if ( (unsigned int)v10 < 0x18 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122D4Bu);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1191244;
    goto LABEL_68;
  }
  if ( *(_DWORD *)(v4 + 8) < 8u )
  {
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x122D51u);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1191250;
    goto LABEL_68;
  }
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(v5, v10, 4u);
    ProbeForWrite(*(volatile void **)(a2 + 112), *(unsigned int *)(v4 + 8), 4u);
    LODWORD(v10) = *(_DWORD *)(v4 + 16);
  }
  else if ( *(_QWORD *)(v4 + 32) != ((*(_QWORD *)(v4 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
         || *(_QWORD *)(a2 + 112) != ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x122D69u);
    v22 = -1073741592;
LABEL_42:
    v11 = v22;
    if ( NtfsStatusDebugFlags && v22 != 294 )
    {
      v15 = v22 < 0;
      if ( !v22 )
      {
LABEL_54:
        LOBYTE(v6) = !v15;
        LOBYTE(v9) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v22, v9, v6);
        return v11;
      }
      if ( (unsigned int)(v22 - 298) > 1
        && (unsigned int)v22 < 0xFFFFFFED
        && v22 != -1073741608
        && v22 != -1073741802
        && v22 != -1073741807
        && (unsigned int)(v22 + 2147483643) > 1
        && v22 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v22, 0x122DC2u);
      }
    }
    v15 = v22 < 0;
    goto LABEL_54;
  }
  if ( (unsigned int)v10 < 0x20 )
    goto LABEL_31;
  v8 = *((_WORD *)v5 + 12);
  v7 = *((_WORD *)v5 + 13);
  if ( v8 > v7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122D78u);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v9, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122D79u);
    return 3221225485LL;
  }
  if ( v8 <= 3u && v7 >= 2u )
  {
LABEL_31:
    *(_QWORD *)&v26 = *v5;
    if ( ((unsigned __int64)v26 & 0xFFFFFFFFFFFFLL) < 0x10 )
    {
      WORD2(v26) = 0;
      LODWORD(v26) = 16;
    }
    LODWORD(v24[1]) = *(_DWORD *)(v4 + 8) - 8;
    v24[0] = *(_QWORD *)(a2 + 112) + 8LL;
    HIDWORD(v24[1]) = 8;
    v25 = *(_OWORD *)(v5 + 1);
    WORD4(v26) = v8;
    WORD5(v26) = v7;
    v14 = NtfsIterateMft(
            a1,
            v27,
            &v26,
            0,
            (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsReadUsnWorker,
            (__int64)v24);
    v22 = v14;
    if ( v14 == -1073741789 || v14 == -1073741807 && HIDWORD(v24[1]) != 8 )
    {
      v14 = 0;
      v22 = 0;
    }
    if ( v14 >= 0 )
    {
      *(_QWORD *)(a2 + 56) = HIDWORD(v24[1]);
      **(_QWORD **)(a2 + 112) = v26;
    }
    goto LABEL_42;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122D82u);
  LOBYTE(v9) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v9, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122D83u);
  return 3221225485LL;
}
