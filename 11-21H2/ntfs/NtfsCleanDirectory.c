/*
 * XREFs of NtfsCleanDirectory @ 0x1C0241CE0
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1C01F41B8 (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPrefetchIndex @ 0x1C0011C1C (NtfsPrefetchIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapStream @ 0x1C00D219C (NtfsMapStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C010D6D4 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C0134798 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsPinStream @ 0x1C013F848 (NtfsPinStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C02068F8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsCleanIndexBuffer @ 0x1C0242128 (NtfsCleanIndexBuffer.c)
 */

void __fastcall NtfsCleanDirectory(__int64 a1, __int64 a2, __int64 a3)
{
  LARGE_INTEGER v6; // r13
  LARGE_INTEGER v7; // r14
  unsigned int v8; // r12d
  __int16 *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r15
  unsigned __int64 v13; // rsi
  ULONG v14; // r8d
  int v15; // eax
  __int64 v16; // rax
  PVOID BcbVoid; // [rsp+50h] [rbp-D8h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-D0h] BYREF
  int v19; // [rsp+60h] [rbp-C8h]
  _BYTE *v20; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+70h] [rbp-B8h] BYREF
  LARGE_INTEGER v22; // [rsp+78h] [rbp-B0h]
  UNICODE_STRING v23; // [rsp+80h] [rbp-A8h] BYREF
  LARGE_INTEGER v24; // [rsp+90h] [rbp-98h]
  int v25[24]; // [rsp+A0h] [rbp-88h] BYREF
  ULONG v26; // [rsp+148h] [rbp+20h]

  v6.QuadPart = 0LL;
  v23 = 0LL;
  v7.QuadPart = 0LL;
  v8 = 0;
  BcbVoid = 0LL;
  Bcb = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  memset(v25, 0, 0x58uLL);
  v23.Buffer = (PWCH)(a3 + *(unsigned __int16 *)(a3 + 10));
  v23.Length = 2 * *(unsigned __int8 *)(a3 + 9);
  v9 = NtfsCreateScb(a1, a2, 160, &v23, 0, 0LL, 0LL);
  v10 = (__int64)v9;
  v11 = *((unsigned int *)v9 + 48);
  if ( (v11 & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, (__int64)v9, 0LL);
  if ( *(_QWORD *)(v10 + 24) )
  {
    if ( !*(_DWORD *)(v10 + 720) )
      NtfsUpdateIndexScbFromAttribute(a1, v10, 0LL, 0);
    NtfsUpdateRecordAllocationContext(a1, v10, (__int64 *)v25, 0LL);
    v12 = *(_QWORD *)(v10 + 584);
    if ( v12 )
    {
      v13 = *(_QWORD *)(v12 + 32);
    }
    else
    {
      v20 = (_BYTE *)(*(_QWORD *)v25 + *(unsigned __int16 *)(*(_QWORD *)v25 + 20LL));
      v13 = *(unsigned int *)(*(_QWORD *)v25 + 16LL);
    }
    v14 = *(_DWORD *)(v10 + 720);
    if ( *(_QWORD *)(v10 + 24) / (unsigned __int64)v14 > 8 * v13 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(v10 + 176) + 8LL,
        1321567,
        0,
        (_DWORD *)(*(_QWORD *)(v10 + 176) + 8LL),
        *(_QWORD *)(v10 + 176),
        *(_DWORD *)(v10 + 248),
        *(_WORD *)(v10 + 256) >> 1,
        *(void **)(v10 + 264));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1A000142A5FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142A5Fu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v10 + 176) + 8, *(_QWORD *)(v10 + 176), 1321567LL);
    }
    do
    {
      if ( v7.QuadPart >= v6.QuadPart )
      {
        NtfsPrefetchIndex(v10, v7.QuadPart);
        v6.QuadPart += 0x10000LL;
        v24 = v6;
        v14 = *(_DWORD *)(v10 + 720);
      }
      NtfsPinStream(a1, v10, v7, v14, &BcbVoid, (PVOID *)&v21);
      if ( v12 && (v8 & 0x7FFF) == 0 )
      {
        v22.QuadPart = v7.QuadPart / *(unsigned int *)(v10 + 720) / 8;
        v8 = 0;
        v19 = 0;
        v15 = v13;
        if ( v13 >= 0x1000 )
          v15 = 4096;
        v26 = v15;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( !*(_QWORD *)(v12 + 272) )
          NtfsCreateInternalAttributeStream(a1, v12, 0, 0, (__int64)L"8:", 0LL);
        NtfsMapStream(a1, v12, v22, v26, &Bcb, (PVOID *)&v20);
        v13 -= v26;
      }
      NtfsCleanIndexBuffer(a1, v10, v21, BcbVoid, (v20[(unsigned __int64)v8 >> 3] & BitMask[v8 & 7]) != 0);
      v11 = (__int64)BcbVoid;
      if ( BcbVoid )
      {
        CcUnpinData(BcbVoid);
        BcbVoid = 0LL;
      }
      v16 = *(unsigned int *)(v10 + 720);
      v7.QuadPart += v16;
      v22 = v7;
      v19 = ++v8;
      v14 = v16;
    }
    while ( v7.QuadPart < *(_QWORD *)(v10 + 24) );
  }
  NtfsCleanupAttributeContext(v11, v25);
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
}
