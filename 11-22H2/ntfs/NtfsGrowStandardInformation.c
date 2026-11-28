/*
 * XREFs of NtfsGrowStandardInformation @ 0x1C0182FE4
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C0028E78 (NtfsUpgradeFileSecurity.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00E8C64 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsModifySecurity @ 0x1C0146AD0 (NtfsModifySecurity.c)
 *     NtfsUpgradeSecurity @ 0x1C01AB868 (NtfsUpgradeSecurity.c)
 *     NtfsRepairPerFileQuota @ 0x1C0254600 (NtfsRepairPerFileQuota.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134400 (NtfsAddStructToRollbackList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsGrowStandardInformation(__int64 a1, __int64 a2)
{
  int v4; // r9d
  unsigned int v5; // esi
  bool v6; // cc
  __int64 v7; // rcx
  __int64 v8; // rdx
  _DWORD *v9; // rax
  int v10; // r8d
  _DWORD *v11; // rax
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14[12]; // [rsp+50h] [rbp-D8h] BYREF
  _QWORD v15[10]; // [rsp+B0h] [rbp-78h] BYREF

  memset(v14, 0, 0x58uLL);
  memset(v15, 0, 0x48uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x10u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v14) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199739, v4, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2E00030C3BLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30C3Bu);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199739LL);
  }
  v5 = *(_DWORD *)(v14[0] + 16);
  v6 = v5 <= 0x48;
  if ( v5 != 72 )
  {
    if ( v5 != 48 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199755, v4, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v14[0], (_LIST_ENTRY *)0xF900030C4BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30C4Bu);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199755LL);
    }
    v6 = 1;
  }
  if ( !v6 )
    v5 = 72;
  memmove(v15, (const void *)(v14[0] + *(unsigned __int16 *)(v14[0] + 20)), v5);
  if ( v5 < 0x48 )
    memset((char *)v15 + v5, 0, 72LL - v5);
  v7 = *(_QWORD *)(a2 + 192);
  v8 = *(_QWORD *)(a2 + 152);
  if ( v8 != v7 )
  {
    *(_QWORD *)(a2 + 152) = v7;
    *(_DWORD *)(a2 + 184) |= 0x20u;
    v8 = v7;
  }
  v15[0] = *(_QWORD *)(a2 + 128);
  v15[1] = *(_QWORD *)(a2 + 136);
  v15[2] = *(_QWORD *)(a2 + 144);
  v15[3] = v8;
  LODWORD(v15[4]) = *(_DWORD *)(a2 + 176) & 0xEFFFFFFF;
  LODWORD(v15[6]) = *(_DWORD *)(a2 + 256);
  HIDWORD(v15[6]) = *(_DWORD *)(a2 + 272);
  v15[8] = *(_QWORD *)(a2 + 280);
  NtfsChangeAttributeValue(a1, a2, 0, (char *)v15, 0x48u, 1, 0, 0, 0, v14);
  v9 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
  v10 = ~(unsigned __int8)v9[9] & 0x10;
  v9[9] |= v10;
  v9[8] |= *(_DWORD *)(a2 + 4) & v10;
  v9[1] |= 1u;
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  v11 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
  v12 = ~v11[9] & 0x800;
  v11[9] |= v12;
  v13 = v11[8] | (unsigned int)v12 & *(_DWORD *)(a2 + 4);
  v11[8] = v13;
  v11[1] |= 1u;
  *(_DWORD *)(a2 + 4) |= 0x800u;
  NtfsCleanupAttributeContext(v13, v14);
}
