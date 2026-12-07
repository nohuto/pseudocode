/*
 * XREFs of KiDeferredBugcheckRecoveryWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExRebootSystemForRecovery
 *     HalReturnToFirmware
 *     IoWriteCapturedPristineTriageDumpToDedicatedDumpFile
 *     KeRevertToUserGroupAffinityThread
 *     KeSetEvent
 *     KeSetSystemGroupAffinityThread
 *     KiCaptureDumpPostRecovery
 *     KiInvokeBugCheckEntryCallbacks
 *     KiRecordRecoveryFailure
 *     KiSaveBugCheckRecoveryStatusPhase2
 *     KiUpdateBugcheckRecoveryProgress
 */

__int64 KiDeferredBugcheckRecoveryWorker()
{
  __int64 v0; // rcx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v4; // [rsp+20h] [rbp-19h] BYREF
  int v5; // [rsp+28h] [rbp-11h]
  __int64 v6; // [rsp+2Ch] [rbp-Dh]
  _GROUP_AFFINITY Affinity; // [rsp+38h] [rbp-1h] BYREF
  __int64 v8; // [rsp+48h] [rbp+Fh] BYREF
  int v9; // [rsp+50h] [rbp+17h]
  __int64 v10; // [rsp+54h] [rbp+1Bh]
  __int64 v11; // [rsp+60h] [rbp+27h] BYREF
  int v12; // [rsp+68h] [rbp+2Fh]
  __int64 v13; // [rsp+6Ch] [rbp+33h]
  _GROUP_AFFINITY PreviousAffinity; // [rsp+78h] [rbp+3Fh] BYREF

  v6 = 0LL;
  v4 = 1LL;
  Affinity = 0LL;
  v5 = 199;
  PreviousAffinity = 0LL;
  if ( (int)KiUpdateBugcheckRecoveryProgress(&v4) >= 0 )
  {
    if ( (KiBugcheckRecoveryDumpPolicy & 0x10) == 0 )
    {
      IoWriteCapturedPristineTriageDumpToDedicatedDumpFile();
    }
    Affinity.Reserved[1] = 0;
    Affinity.Reserved[2] = 0;
    *(_DWORD *)&Affinity.Group = (unsigned __int16)((unsigned int)KiProcessorIndexToNumberMappingTable[0] >> 6);
    Affinity.Mask = 1LL << (KiProcessorIndexToNumberMappingTable[0] & 0x3F);
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
    if ( !KeGetPcr()->Prcb.Number )
    {
      KiBugcheckRecoveryOwner = KeGetPcr()->Prcb.Number;
      KiRecoveryInProgress = 1;
      KiInvokeBugCheckEntryCallbacks(0x400u, (__int64)&KiBugcheckRecoveryInformation, 0x4Cu);
      if ( (int)KiSaveBugCheckRecoveryStatusPhase2(byte_140C413E4) >= 0 )
      {
        if ( !byte_140C413E4 )
        {
          KiRecordRecoveryFailure(3u);
          goto LABEL_11;
        }
        KiCaptureDumpPostRecovery(v0);
        if ( !KiRecoveryCheckpointsFailure )
        {
          v6 = 0LL;
          v4 = 1LL;
          v5 = 4;
          if ( (int)KiUpdateBugcheckRecoveryProgress(&v4) >= 0 )
          {
            ExRebootSystemForRecovery(v2, v1);
LABEL_11:
            KiRecoveryInProgress = 0;
            goto LABEL_13;
          }
        }
      }
    }
  }
  KiRecordRecoveryFailure(5u);
LABEL_13:
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  if ( (byte_140C413F7 & 2) != 0 )
  {
    KeSetEvent(&KiBugcheckBlockingEvent, 0, 0);
  }
  else if ( (byte_140C413F7 & 4) != 0 )
  {
    v10 = 0LL;
    v8 = 1LL;
    v9 = 198;
    KiUpdateBugcheckRecoveryProgress(&v8);
    ((void (__fastcall *)(_QWORD))off_140C01CB8[0])(0LL);
    HalReturnToFirmware(3);
  }
  v13 = 0LL;
  v11 = 1LL;
  v12 = 197;
  return KiUpdateBugcheckRecoveryProgress(&v11);
}
