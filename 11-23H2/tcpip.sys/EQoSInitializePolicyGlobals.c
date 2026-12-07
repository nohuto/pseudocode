/*
 * XREFs of EQoSInitializePolicyGlobals
 * Callers:
 *     EQoSStartModules
 * Callees:
 *     EQoSCheckNLAUsageOverride
 *     EQoSCleanupPolicyGlobals
 *     EQoSCreatePolicyOwner
 *     WPP_SF__guid_d
 */

__int64 EQoSInitializePolicyGlobals()
{
  ULONG TimeIncrement; // eax
  unsigned int v1; // ebx
  int *i; // rsi
  int v3; // edi
  SIZE_T Size; // [rsp+20h] [rbp-38h]

  KeInitializeSpinLock(&EQoSpNotificationLock);
  KeInitializeSpinLock(&EQoSAppNameCacheListLock);
  dword_1C021EEB8 = 0;
  KeInitializeSpinLock(&EQoSPolicyTableListLock);
  dword_1C021EEE8 = 0;
  KeInitializeSpinLock(&EQoSPolicyOwnerCacheListLock);
  dword_1C021EF08 = 0;
  qword_1C021EEC8 = (__int64)&EQoSpPolicyOwnerCacheList;
  EQoSpPolicyOwnerCacheList = (__int64)&EQoSpPolicyOwnerCacheList;
  qword_1C021EEA8 = (__int64)&EQoSpAppNameCacheList;
  EQoSpAppNameCacheList = (__int64)&EQoSpAppNameCacheList;
  qword_1C021EEF8 = (__int64)&EQoSPolicyTableList;
  EQoSPolicyTableList = &EQoSPolicyTableList;
  EQoSpNotificationWorkItemReference = 2;
  TimeIncrement = KeQueryTimeIncrement();
  EQoSpLastMinBwConflictCheckpoint = SharedUserData.TickCountQuad
                                   - ((unsigned __int64)TimeIncrement + 0xC92A69BFFFLL) / TimeIncrement;
  ExInitializeNPagedLookasideList(&EQoSpQoSFlowUnitLookaside, 0LL, 0LL, 0x200u, 0x28uLL, 'uQQE', 0);
  EQoSCheckNLAUsageOverride();
  v1 = 0;
  for ( i = (int *)&unk_1C01E2E48; ; i += 5 )
  {
    v3 = EQoSCreatePolicyOwner(
           (__int128 *)((char *)&EQoSpWellKnownPolicyOwnerInformation + 20 * v1),
           0LL,
           *i,
           &EQoSWellKnownPolicyOwners[v1]);
    if ( v3 < 0 )
    {
      break;
    }
    if ( ++v1 >= 3 )
    {
      return 0LL;
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    LODWORD(Size) = v3;
    WPP_SF__guid_d(
      WPP_GLOBAL_Control->Logger,
      0xBu,
      (__int64)&WPP_714794c21a4a3831b4a190373b774195_Traceguids,
      (__int64)&EQoSpWellKnownPolicyOwnerInformation + 20 * v1,
      Size);
  }
  EQoSCleanupPolicyGlobals();
  return (unsigned int)v3;
}
