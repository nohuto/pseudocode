/*
 * XREFs of NtfsCleanAttributeList @ 0x1C01FEBAC
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1C01FEF94 (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C0049FBC (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsCleanAttributeList(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  char v8; // r11
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rax
  char v13; // al
  int v14; // r9d
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r9
  __int64 v21; // rax
  _BYTE *v22; // r9
  size_t v23; // r8
  void *v24; // r9
  char v25; // [rsp+50h] [rbp-A8h]
  unsigned __int64 v26; // [rsp+58h] [rbp-A0h]
  _QWORD v27[12]; // [rsp+80h] [rbp-78h] BYREF

  memset(v27, 0, 0x58uLL);
  v8 = 0;
  v25 = 0;
  if ( *(_BYTE *)(a3 + 8) )
  {
    v25 = 1;
    v13 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v27);
    v8 = 0;
    if ( !v13 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226363, v14, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18D0003743BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3743Bu);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226363LL);
    }
    v9 = v27[8];
    v26 = v27[8];
    v12 = v27[7];
    v11 = v27[8];
  }
  else
  {
    v9 = a3 + *(unsigned int *)(a3 + 4);
    v10 = *(unsigned __int16 *)(a3 + 20);
    v11 = a3 + v10 + *(unsigned int *)(a3 + 16);
    v26 = v11;
    v12 = v10 + a3;
  }
  if ( v12 >= v11 || v11 > v9 || *(_DWORD *)v12 != 16 || v12 + *(unsigned __int16 *)(v12 + 4) >= v11 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226389, v12, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18E00037455LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37455u);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226389LL);
  }
  _mm_lfence();
  v15 = v12 + *(unsigned __int16 *)(v12 + 4);
  v16 = v15;
  v17 = v15;
  v18 = v15;
  v19 = v15;
  v20 = v15;
  while ( 1 )
  {
    v21 = *(unsigned __int16 *)(v17 + 4);
    if ( !(_WORD)v21 || (v17 = v21 + v18, v15 + v21 > v26) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226408, v20, a2 + 8, a2, v8);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18F00037468LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37468u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226408LL);
    }
    v22 = (_BYTE *)(v16 + *(unsigned __int8 *)(v20 + 7) + 2LL * *(unsigned __int8 *)(v19 + 6));
    if ( (unsigned __int64)v22 > v17 || v17 > v26 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226424, (_DWORD)v22, a2 + 8, a2, v8);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x19000037478LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37478u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226424LL);
    }
    if ( !NtfsIsZeroMemory(v22, (unsigned int)(v17 - (_DWORD)v22)) )
    {
      memset(v24, 0, v23);
      *a4 = 1;
      v8 = 0;
    }
    v20 = v17;
    v19 = v17;
    v18 = v17;
    if ( v17 >= v26 )
      break;
    v15 = v17;
    v16 = v17;
  }
  if ( v25 != v8 )
    NtfsCleanupAttributeContext(v17, v27);
}
