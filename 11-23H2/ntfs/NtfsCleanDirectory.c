/*
 * XREFs of NtfsCleanDirectory @ 0x1C024B3BC
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1C01FED94 (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsPrefetchIndex @ 0x1C000D730 (NtfsPrefetchIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPinStream @ 0x1C0115334 (NtfsPinStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C011C900 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C013F700 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsMapStream @ 0x1C014EFD4 (NtfsMapStream.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C020FE80 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsCleanIndexBuffer @ 0x1C024B828 (NtfsCleanIndexBuffer.c)
 */

void __fastcall NtfsCleanDirectory(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 *v6; // rax
  __int16 *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // r13
  unsigned __int64 v11; // r14
  LARGE_INTEGER v12; // r15
  unsigned int v13; // r12d
  int v14; // eax
  PVOID BcbVoid; // [rsp+50h] [rbp-D8h] BYREF
  int v16; // [rsp+58h] [rbp-D0h]
  PVOID Bcb; // [rsp+60h] [rbp-C8h] BYREF
  LARGE_INTEGER v18; // [rsp+68h] [rbp-C0h]
  LARGE_INTEGER v19; // [rsp+70h] [rbp-B8h]
  _BYTE *v20; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+80h] [rbp-A8h] BYREF
  UNICODE_STRING v22; // [rsp+88h] [rbp-A0h] BYREF
  int v23[24]; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v24; // [rsp+148h] [rbp+20h]
  ULONG v25; // [rsp+148h] [rbp+20h]

  v19.QuadPart = 0LL;
  v22 = 0LL;
  v18.QuadPart = 0LL;
  v16 = 0;
  BcbVoid = 0LL;
  Bcb = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  memset(v23, 0, 0x58uLL);
  v22.Buffer = (PWCH)(a3 + *(unsigned __int16 *)(a3 + 10));
  v22.Length = 2 * *(unsigned __int8 *)(a3 + 9);
  v6 = NtfsCreateScb(a1, a2, 160, &v22, 0, 0LL, 0LL);
  v7 = v6;
  v24 = (__int64)v6;
  v8 = *((unsigned int *)v6 + 48);
  if ( (v8 & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, (__int64)v6, 0LL);
  if ( *((_QWORD *)v7 + 3) )
  {
    v9 = v24;
    if ( !*((_DWORD *)v7 + 180) )
      NtfsUpdateIndexScbFromAttribute(a1, v24, 0LL, 0);
    NtfsUpdateRecordAllocationContext(a1, v24, (__int64 *)v23, 0LL);
    v10 = *(_QWORD *)(v24 + 584);
    if ( v10 )
    {
      v11 = *(_QWORD *)(v10 + 32);
    }
    else
    {
      v20 = (_BYTE *)(*(_QWORD *)v23 + *(unsigned __int16 *)(*(_QWORD *)v23 + 20LL));
      v11 = *(unsigned int *)(*(_QWORD *)v23 + 16LL);
    }
    if ( *((_QWORD *)v7 + 3) / (unsigned __int64)*((unsigned int *)v7 + 180) > 8 * v11 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(v24 + 176) + 8LL,
        1321585,
        0,
        (_DWORD *)(*(_QWORD *)(v24 + 176) + 8LL),
        *(_QWORD *)(v24 + 176),
        *(_DWORD *)(v24 + 248),
        *(_WORD *)(v24 + 256) >> 1,
        *(void **)(v24 + 264));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1A000142A71LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142A71u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v24 + 176) + 8, *(_QWORD *)(v24 + 176), 1321585LL);
    }
    v12 = v18;
    v13 = v16;
    do
    {
      if ( v12.QuadPart >= v19.QuadPart )
      {
        NtfsPrefetchIndex(v9, v12.QuadPart);
        v19.QuadPart += 0x10000LL;
      }
      NtfsPinStream(a1, v9, v12, *((_DWORD *)v7 + 180), &BcbVoid, (PVOID *)&v21);
      if ( v10 && (v13 & 0x7FFF) == 0 )
      {
        v18.QuadPart = v12.QuadPart / *((unsigned int *)v7 + 180) / 8;
        v13 = 0;
        v16 = 0;
        v14 = v11;
        if ( v11 >= 0x1000 )
          v14 = 4096;
        v25 = v14;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( !*(_QWORD *)(v10 + 272) )
          NtfsCreateInternalAttributeStream(a1, v10, 0, 0, (__int64)L"8:", 0LL);
        NtfsMapStream(a1, v10, v18, v25, &Bcb, (PVOID *)&v20);
        v11 -= v25;
      }
      NtfsCleanIndexBuffer(a1, v9, v21, BcbVoid, (v20[(unsigned __int64)v13 >> 3] & BitMask[v13 & 7]) != 0);
      v8 = (__int64)BcbVoid;
      if ( BcbVoid )
      {
        CcUnpinData(BcbVoid);
        BcbVoid = 0LL;
      }
      v12.QuadPart += *((unsigned int *)v7 + 180);
      v18 = v12;
      v16 = ++v13;
    }
    while ( v12.QuadPart < *((_QWORD *)v7 + 3) );
  }
  NtfsCleanupAttributeContext(v8, v23);
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
}
