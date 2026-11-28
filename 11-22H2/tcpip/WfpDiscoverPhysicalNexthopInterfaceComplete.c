/*
 * XREFs of WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C015D0FC
 * Callers:
 *     IppInspectNeighborDiscoveryComplete @ 0x1C00DD6C2 (IppInspectNeighborDiscoveryComplete.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpUpdateHash @ 0x1C0068D84 (WfpUpdateHash.c)
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 *     WfpDestroyNextHopCtxt @ 0x1C015D06C (WfpDestroyNextHopCtxt.c)
 *     WfpReinjectTunnelPacketFL @ 0x1C015D29C (WfpReinjectTunnelPacketFL.c)
 *     WfpReinjectTunnelPacketTL @ 0x1C015D418 (WfpReinjectTunnelPacketTL.c)
 */

__int64 *__fastcall WfpDiscoverPhysicalNexthopInterfaceComplete(char a1, __int64 a2)
{
  ULONG_PTR v4; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbx
  char v6; // di
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v7; // rsi
  _QWORD *p_Flink; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v9; // rax
  __int64 *result; // rax
  __int64 *v11; // rcx
  unsigned int v12; // r8d
  __int64 *v13; // rcx
  unsigned int v14; // eax
  __int64 *v15; // [rsp+20h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v16; // [rsp+28h] [rbp-28h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+88h] [rbp+38h] BYREF
  struct _LOCK_STATE_EX v19; // [rsp+90h] [rbp+40h] BYREF
  unsigned int **v20; // [rsp+98h] [rbp+48h] BYREF

  v18 = a2;
  v20 = 0LL;
  *(_WORD *)&v19.OldIrql = 0;
  v19.Flags = 0;
  v16 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)&v15;
  v15 = (__int64 *)&v15;
  memset(&Context, 0, sizeof(Context));
  WfpUpdateHash((unsigned __int8 *)&v18, 8u, &v20);
  v4 = ((_QWORD)v20 << gAleNumHashEntryBits) | 5LL;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v19);
  NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v4, &Context);
  while ( NextEntryHashTable )
  {
    v6 = 0;
    v7 = NextEntryHashTable;
    if ( NextEntryHashTable[-1].Signature == a2 )
    {
      p_Flink = &v16->Linkage.Flink;
      v9 = NextEntryHashTable + 1;
      if ( (__int64 **)v16->Linkage.Flink != &v15 )
LABEL_18:
        __fastfail(3u);
      NextEntryHashTable[1].Linkage.Blink = &v16->Linkage;
      v9->Linkage.Flink = (_LIST_ENTRY *)&v15;
      v6 = 1;
      *p_Flink = v9;
      v16 = NextEntryHashTable + 1;
    }
    NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
    if ( v6 )
      RtlRemoveEntryHashTable(&gAleMasterHashTable, v7, 0LL);
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v19);
  while ( 1 )
  {
    result = v15;
    if ( v15 == (__int64 *)&v15 )
      return result;
    v11 = (__int64 *)*v15;
    v12 = 0;
    if ( (__int64 **)v15[1] != &v15 || (__int64 *)v11[1] != v15 )
      goto LABEL_18;
    v15 = (__int64 *)*v15;
    v11[1] = (__int64)&v15;
    v13 = result - 4;
    v20 = (unsigned int **)(result - 4);
    if ( a1 )
    {
      if ( *((_DWORD *)v13 + 21) )
        v14 = WfpReinjectTunnelPacketTL(v13);
      else
        v14 = WfpReinjectTunnelPacketFL(v13);
      v12 = v14;
    }
    WfpDestroyNextHopCtxt(v12, &v20);
  }
}
