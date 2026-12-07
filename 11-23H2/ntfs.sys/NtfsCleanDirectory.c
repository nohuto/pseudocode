/*
 * XREFs of NtfsCleanDirectory
 * Callers:
 *     NtfsCleanChildFileRecord
 * Callees:
 *     memset
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanIndexBuffer
 *     NtfsCleanupAttributeContext
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsMapStream
 *     NtfsPinStream
 *     NtfsPrefetchIndex
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsUpdateRecordAllocationContext
 *     NtfsUpdateScbFromAttribute
 */

void __fastcall NtfsCleanDirectory(_LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  __int16 *v6; // rax
  __int16 *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // r13
  unsigned __int64 v11; // r14
  LARGE_INTEGER v12; // r15
  unsigned int v13; // r12d
  __int64 v14; // r9
  int v15; // eax
  PVOID BcbVoid; // [rsp+50h] [rbp-D8h] BYREF
  int v17; // [rsp+58h] [rbp-D0h]
  PVOID Bcb; // [rsp+60h] [rbp-C8h] BYREF
  LARGE_INTEGER v19; // [rsp+68h] [rbp-C0h]
  LARGE_INTEGER v20; // [rsp+70h] [rbp-B8h]
  _BYTE *v21; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+80h] [rbp-A8h] BYREF
  UNICODE_STRING v23; // [rsp+88h] [rbp-A0h] BYREF
  int v24[24]; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v25; // [rsp+148h] [rbp+20h]
  unsigned int v26; // [rsp+148h] [rbp+20h]

  v20.QuadPart = 0LL;
  v23 = 0LL;
  v19.QuadPart = 0LL;
  v17 = 0;
  BcbVoid = 0LL;
  Bcb = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  memset(v24, 0, 0x58uLL);
  v23.Buffer = (PWCH)(a3 + *(unsigned __int16 *)(a3 + 10));
  v23.Length = 2 * *(unsigned __int8 *)(a3 + 9);
  v6 = NtfsCreateScb((__int64)a1, a2, 160, &v23, 0, 0LL, 0LL);
  v7 = v6;
  v25 = (__int64)v6;
  v8 = *((unsigned int *)v6 + 48);
  if ( (v8 & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v6, 0LL);
  }
  if ( *((_QWORD *)v7 + 3) )
  {
    v9 = v25;
    if ( !*((_DWORD *)v7 + 180) )
    {
      NtfsUpdateIndexScbFromAttribute(a1, v25, 0LL, 0);
    }
    NtfsUpdateRecordAllocationContext((__int64)a1, v25, (__int64 *)v24, 0LL);
    v10 = *(_QWORD *)(v25 + 584);
    if ( v10 )
    {
      v11 = *(_QWORD *)(v10 + 32);
    }
    else
    {
      v21 = (_BYTE *)(*(_QWORD *)v24 + *(unsigned __int16 *)(*(_QWORD *)v24 + 20LL));
      v11 = *(unsigned int *)(*(_QWORD *)v24 + 16LL);
    }
    if ( *((_QWORD *)v7 + 3) / (unsigned __int64)*((unsigned int *)v7 + 180) > 8 * v11 )
    {
      NtfsAttachCorruption_IndexAttribute(
        (__int64)a1,
        *(_QWORD *)(v25 + 176) + 8LL,
        0x1A000142A71LL,
        0,
        (__int64 *)(*(_QWORD *)(v25 + 176) + 8LL),
        *(_QWORD *)(v25 + 176),
        *(_DWORD *)(v25 + 248),
        *(_WORD *)(v25 + 256) >> 1,
        *(void **)(v25 + 264));
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x1A000142A71LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142A71u);
      }
      NtfsRaiseStatusInternal(
        (__int64)a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(v25 + 176) + 8LL),
        *(_QWORD *)(v25 + 176),
        1321585LL);
    }
    v12 = v19;
    v13 = v17;
    do
    {
      if ( v12.QuadPart >= v20.QuadPart )
      {
        NtfsPrefetchIndex(v9, v12.QuadPart);
        v20.QuadPart += 0x10000LL;
      }
      NtfsPinStream((__int64)a1, v9, v12, *((unsigned int *)v7 + 180), &BcbVoid, (PVOID *)&v22);
      if ( v10 && (v13 & 0x7FFF) == 0 )
      {
        v19.QuadPart = v12.QuadPart / *((unsigned int *)v7 + 180) / 8;
        v13 = 0;
        v17 = 0;
        v15 = v11;
        if ( v11 >= 0x1000 )
        {
          v15 = 4096;
        }
        v26 = v15;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( !*(_QWORD *)(v10 + 272) )
        {
          NtfsCreateInternalAttributeStream((__int64)a1, v10, 0, 0, (__int64)L"8:", 0LL);
        }
        NtfsMapStream(a1, v10, v19, v26, &Bcb, (PVOID *)&v21);
        v11 -= v26;
      }
      NtfsCleanIndexBuffer(a1, v9, v22, v14, BcbVoid, (v21[(unsigned __int64)v13 >> 3] & BitMask[v13 & 7]) != 0);
      v8 = (__int64)BcbVoid;
      if ( BcbVoid )
      {
        CcUnpinData(BcbVoid);
        BcbVoid = 0LL;
      }
      v12.QuadPart += *((unsigned int *)v7 + 180);
      v19 = v12;
      v17 = ++v13;
    }
    while ( v12.QuadPart < *((_QWORD *)v7 + 3) );
  }
  NtfsCleanupAttributeContext(v8, v24);
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
