/*
 * XREFs of IPSecLookupInHashTable @ 0x1C0266E00
 * Callers:
 *     IPSecLookupInboundHostConnectionEntry @ 0x1C026492C (IPSecLookupInboundHostConnectionEntry.c)
 *     IPSecLookupInboundWireConnectionEntry @ 0x1C026495C (IPSecLookupInboundWireConnectionEntry.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x1C0267320 (IPSecCheckExistingLarvalInboundSa.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C02676F0 (IPSecLookupInboundSaBySPI.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C0267758 (IPSecLookupSaByIPAddresesAndFilter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     WfpHashtableFind @ 0x1C017D2F4 (WfpHashtableFind.c)
 *     WfpHashtableGetNext @ 0x1C017D320 (WfpHashtableGetNext.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IPSecLookupInHashTable(__int64 a1, int *a2)
{
  __int64 v4; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+68h] [rbp+10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  v10 = 0LL;
  v9 = 0;
  memset(&v8, 0, sizeof(v8));
  v4 = (*((__int64 (**)(void))a2 + 1))();
  for ( i = WfpHashtableFind(&gIPsecMasterHashTable, *a2 | (unsigned __int64)(v4 << gIPsecNumHashEntryBits), &v8);
        ;
        i = WfpHashtableGetNext(&gIPsecMasterHashTable, &v8) )
  {
    v6 = i;
    if ( !i )
      break;
    if ( (*((unsigned int (__fastcall **)(PRTL_DYNAMIC_HASH_TABLE_ENTRY, __int64, __int64 *, int *))a2 + 2))(
           i,
           a1,
           &v10,
           &v9) )
    {
      return v6;
    }
  }
  if ( v10 )
    return (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v10;
  return v6;
}
