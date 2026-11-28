/*
 * XREFs of NtfsGetHighestVcn @ 0x1C0125FF8
 * Callers:
 *     NtfsRestartChangeMapping @ 0x1C011B758 (NtfsRestartChangeMapping.c)
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsGetHighestVcn(__int64 a1, __int64 a2, unsigned __int64 a3, _BYTE *a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rsi
  _BYTE *v7; // rdi
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // r9
  unsigned int v14; // r8d
  char *v15; // rdx
  __int64 v17; // rax
  int v18; // ebp
  __int64 v19; // rdi
  __int64 v20; // [rsp+68h] [rbp+10h] BYREF

  v6 = a6;
  v7 = a4;
  if ( (unsigned __int64)a4 < a3 )
  {
    LODWORD(v11) = 0;
    do
    {
      v12 = (char)*v7;
      if ( !*v7 )
        break;
      v20 = 0LL;
      v13 = v12 & 0xF;
      v14 = (v12 >> 4) & 0xF;
      v15 = v7 + 1;
      v7 += v14 + (unsigned int)v13 + 1;
      if ( (unsigned __int64)v7 > a3 || (unsigned int)v13 > 8 || v14 > 8 || v15[v13 - 1] < 0 )
      {
        if ( v6 )
          v17 = *(_QWORD *)(v6 + 176);
        else
          v17 = 0LL;
        v18 = a5;
        v19 = v6 + 176;
        if ( !v6 )
          v19 = 176LL;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 71289, v13, a5, v17, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xF500011679LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x11679u);
        if ( v6 )
          v11 = *(_QWORD *)v19;
        NtfsRaiseStatusInternal(a1, -1073741566, v18, v11, 71289LL);
      }
      memmove(&v20, v15, v12 & 0xF);
      a2 += v20;
    }
    while ( (unsigned __int64)v7 < a3 );
  }
  return a2 - 1;
}
