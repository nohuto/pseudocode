/*
 * XREFs of HvMarkBaseBlockDirty
 * Callers:
 *     CmCompressKey
 *     CmFreezeRegistry
 *     CmpCompleteUnloadKey
 *     CmpCreateHive
 *     CmpCreateHiveRootCell
 *     CmpInitCmRM
 *     CmpReorganizeHive
 *     CmShutdownSystem1
 *     CmThawRegistry
 *     HvHiveStartFileBacked
 * Callees:
 *     CmpArmLazyWriter
 *     CmpIssueNewDirtyCallback
 *     KiQueryUnbiasedInterruptTime
 */

void __fastcall HvMarkBaseBlockDirty(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  if ( !*(_BYTE *)(a1 + 195) && !*(_DWORD *)(a1 + 104) )
  {
    LOBYTE(a1) = 1;
    *(_QWORD *)(v1 + 4136) = KiQueryUnbiasedInterruptTime(a1);
    CmpIssueNewDirtyCallback();
  }
  v2 = *(_DWORD *)(v1 + 160);
  *(_BYTE *)(v1 + 195) = 1;
  if ( (v2 & 2) == 0 )
  {
    v3 = *(_QWORD *)(v1 + 4136) + 10000000LL * (unsigned int)CmpLazyFlushIntervalInSeconds;
    CmpArmLazyWriter(0LL, (unsigned __int64 *)&v3, 0);
  }
}
