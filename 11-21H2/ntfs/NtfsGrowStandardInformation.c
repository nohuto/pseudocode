/*
 * XREFs of NtfsGrowStandardInformation @ 0x1C0178560
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C0030D38 (NtfsUpgradeFileSecurity.c)
 *     NtfsModifySecurity @ 0x1C00CDEE0 (NtfsModifySecurity.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C01012B8 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsUpgradeSecurity @ 0x1C01A3E08 (NtfsUpgradeSecurity.c)
 *     NtfsRepairPerFileQuota @ 0x1C024B5B0 (NtfsRepairPerFileQuota.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsGrowStandardInformation(__int64 a1, __int64 a2)
{
  int v4; // r9d
  unsigned int v5; // esi
  bool v6; // cc
  __int64 v7; // rax
  __int64 v8; // rcx
  PSLIST_ENTRY v9; // rax
  int v10; // r8d
  PSLIST_ENTRY v11; // rax
  int v12; // edx
  __int64 v13; // rcx
  size_t v14; // [rsp+40h] [rbp-E8h]
  __int64 v15[12]; // [rsp+50h] [rbp-D8h] BYREF
  _QWORD v16[10]; // [rsp+B0h] [rbp-78h] BYREF

  memset(v15, 0, 0x58uLL);
  memset(v16, 0, 0x48uLL);
  LODWORD(v14) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, v14, (__int64)v15) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199737, v4, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2E00030C39LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30C39u);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199737LL);
  }
  v5 = *(_DWORD *)(v15[0] + 16);
  v6 = v5 <= 0x48;
  if ( v5 != 72 )
  {
    if ( v5 != 48 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199753, v4, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v15[0], (_LIST_ENTRY *)0xF900030C49LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30C49u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199753LL);
    }
    v6 = 1;
  }
  if ( !v6 )
    v5 = 72;
  memmove(v16, (const void *)(v15[0] + *(unsigned __int16 *)(v15[0] + 20)), v5);
  if ( v5 < 0x48 )
    memset((char *)v16 + v5, 0, 72LL - v5);
  v7 = *(_QWORD *)(a2 + 192);
  v8 = *(_QWORD *)(a2 + 152);
  if ( v8 != v7 )
  {
    *(_QWORD *)(a2 + 152) = v7;
    *(_DWORD *)(a2 + 184) |= 0x20u;
    v8 = v7;
  }
  v16[0] = *(_QWORD *)(a2 + 128);
  v16[1] = *(_QWORD *)(a2 + 136);
  v16[2] = *(_QWORD *)(a2 + 144);
  v16[3] = v8;
  LODWORD(v16[4]) = *(_DWORD *)(a2 + 176) & 0xEFFFFFFF;
  LODWORD(v16[6]) = *(_DWORD *)(a2 + 256);
  HIDWORD(v16[6]) = *(_DWORD *)(a2 + 272);
  v16[8] = *(_QWORD *)(a2 + 280);
  NtfsChangeAttributeValue(a1, a2, 0, (char *)v16, 0x48u, 1, 0, 0, 0, v15);
  v9 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
  v10 = ~(unsigned __int8)HIDWORD(v9[2].Next) & 0x10;
  HIDWORD(v9[2].Next) |= v10;
  LODWORD(v9[2].Next) |= v10 & *(_DWORD *)(a2 + 4);
  HIDWORD(v9->Next) |= 1u;
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  v11 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
  v12 = ~HIDWORD(v11[2].Next) & 0x800;
  HIDWORD(v11[2].Next) |= v12;
  v13 = (unsigned int)v12 & *(_DWORD *)(a2 + 4);
  LODWORD(v11[2].Next) |= v13;
  HIDWORD(v11->Next) |= 1u;
  *(_DWORD *)(a2 + 4) |= 0x800u;
  NtfsCleanupAttributeContext(v13, v15);
}
