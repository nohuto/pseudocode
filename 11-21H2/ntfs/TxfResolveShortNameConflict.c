/*
 * XREFs of TxfResolveShortNameConflict @ 0x1C0288DC4
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C027C5E0 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0105ACC (NtfsRemoveLinkViaFlags.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddDosOnlyName @ 0x1C0151EB0 (NtfsAddDosOnlyName.c)
 *     NtfsGenerateDosName @ 0x1C0152004 (NtfsGenerateDosName.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0173194 (TxfCreateAndAcquireFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfResolveShortNameConflict(__int64 a1, volatile signed __int32 *a2, __int64 a3, __int64 a4)
{
  PVOID PoolWithTag; // r15
  __int64 v9; // rax
  __int64 v10; // rbx
  int *v11; // rsi
  __int64 v12; // r9
  __int64 v13; // rdx
  __int16 v14; // ax
  __int64 v15; // r9
  __int64 v16; // rcx
  size_t Size; // [rsp+38h] [rbp-110h]
  size_t v18; // [rsp+40h] [rbp-108h]
  size_t v19; // [rsp+40h] [rbp-108h]
  _BYTE v20[8]; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v21; // [rsp+58h] [rbp-F0h]
  __int64 v22[2]; // [rsp+60h] [rbp-E8h] BYREF
  UNICODE_STRING v23; // [rsp+70h] [rbp-D8h] BYREF
  PVOID v24; // [rsp+80h] [rbp-C8h]
  __int64 v25; // [rsp+88h] [rbp-C0h]
  __int64 v26[12]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-58h] BYREF

  v25 = a1;
  v21 = 0LL;
  v20[0] = 0;
  v23 = 0LL;
  v22[0] = 1572864LL;
  v22[1] = (__int64)&v27;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x5AuLL, 0x31667854u);
  v24 = PoolWithTag;
  memset(v26, 0, 0x58uLL);
  v9 = TxfCreateAndAcquireFcb(a1, a2, a4, 1, 0, v20);
  v10 = v9;
  v21 = v9;
  if ( v9 )
  {
    v11 = (int *)(v9 + 8);
    LODWORD(v18) = 0;
    if ( !NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 48, 0LL, 0LL, 0, 0LL, v18, (__int64)v26) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3235679, v12, v11, v10, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9F00315F5FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x315F5Fu);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v11, v21, 3235679LL);
    }
    while ( 1 )
    {
      v13 = v26[0] + *(unsigned __int16 *)(v26[0] + 20);
      if ( *(_QWORD *)v13 == *(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) && *(_BYTE *)(v13 + 65) == 1 )
        break;
      if ( v26[5] )
      {
        LODWORD(Size) = 0;
        LOBYTE(v14) = NtfsLookupExternalAttribute(a1, v10, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v26);
      }
      else
      {
        LODWORD(v19) = 0;
        LOBYTE(v14) = NtfsLookupInFileRecord(a1, v10, 0LL, 48, 0LL, 0LL, 0, 0LL, v19, (__int64)v26);
      }
      v14 = (unsigned __int8)v14;
      if ( !(_BYTE)v14 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, v14 + 2, 3235725, v15, v11, v10, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA000315F8DLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x315F8Du);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v11, v21, 3235725LL);
      }
    }
    v23.Length = 2 * *(unsigned __int8 *)(v13 + 64);
    v23.Buffer = (PWCH)(v13 + 66);
    v23.MaximumLength = v23.Length;
    NtfsGenerateDosName(a1, a3, v10, &v23, (__int64)PoolWithTag, 0LL, 0LL, (__int64)v22);
    NtfsRemoveLinkViaFlags(a1, v10, a3, 2, 0LL, 0LL);
    NtfsAddDosOnlyName(a1, a3, v10, (__int64)&v23, 1, (__int64)v22, 0LL, 0LL);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v16, v26);
  if ( v20[0] )
    NtfsReleaseFcbEx(a1, v10, 0);
}
