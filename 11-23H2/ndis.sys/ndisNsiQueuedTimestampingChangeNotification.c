/*
 * XREFs of ndisNsiQueuedTimestampingChangeNotification
 * Callers:
 *     <none>
 * Callees:
 *     ?IFBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_IF_REFTAG@@@Z
 *     _guard_dispatch_icall_nop
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisNsiQueuedTimestampingChangeNotification(PVOID P, struct _NDIS_IF_BLOCK *a2)
{
  KIRQL v4; // bl
  _QWORD v5[8]; // [rsp+30h] [rbp-48h] BYREF

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xAu,
      (LPGUID)&WPP_9c5ba4de329e350b3ef3aa77f1331679_Traceguids,
      a2);
  }
  memset(v5, 0, sizeof(v5));
  HIDWORD(v5[1]) = 0;
  v5[5] = 0LL;
  v5[0] = ndisNsiSavedClientNpi;
  LOWORD(v5[1]) = 17;
  v5[2] = &a2->NetLuid;
  LODWORD(v5[3]) = 8;
  (*(void (__fastcall **)(_QWORD *))(qword_1C00F5B70 + 8))(v5);
  v4 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  IFBLOCK_DECREMENT_REF(a2, 0xAu);
  KeReleaseSpinLock(&ndisIfListLock, v4);
  ExFreePoolWithTag(P, 0);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xBu,
      (LPGUID)&WPP_9c5ba4de329e350b3ef3aa77f1331679_Traceguids);
  }
}
