/*
 * XREFs of BootApplicationPersistentDataProcess
 * Callers:
 *     ExInitSystemPhase2
 *     IoInitSystemPreDrivers
 *     Phase1InitializationIoReady
 * Callees:
 *     BapdpMarshallBootDataToRegistry
 *     BapdpProcessBCDCache
 *     BapdpProcessBitlockerStatus
 *     BapdpProcessBootMetadata
 *     BapdpProcessEDrvHintInfo
 *     BapdpProcessEtwEvents
 *     BapdpProcessFwUpdateResults
 *     BapdpProcessHSTIResults
 *     BapdpProcessResumeInformation
 *     BapdpProcessSpacesBootInformation
 *     BapdpProcessVsmKeyBlobs
 *     BapdpProcessWmdResults
 *     BapdpRecordIumStatus
 *     BapdpRegisterWbclData
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpInitializeMemoryMirroring
 */

void __fastcall BootApplicationPersistentDataProcess(int a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx
  PVOID *v4; // rbx
  PVOID *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rbx
  _QWORD *Pool2; // rax

  if ( (__int64 *)qword_140D162F0 == &qword_140D162F0 )
  {
LABEL_11:
    if ( a1 == 2 )
    {
      BapdpProcessBCDCache(1LL);
      BapdpProcessVsmKeyBlobs(1);
    }
    return;
  }
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      ExpInitializeMemoryMirroring();
      BapdpProcessBootMetadata();
      BapdpProcessSpacesBootInformation(v1);
      BapdpRecordIumStatus();
      BapdpProcessEtwEvents(v2);
      BapdpProcessHSTIResults(v3);
      BapdpMarshallBootDataToRegistry();
      v4 = (PVOID *)qword_140D162F8;
      v5 = (PVOID *)*((_QWORD *)qword_140D162F8 + 1);
      if ( *(__int64 **)qword_140D162F8 == &qword_140D162F0 )
      {
        while ( *v5 == v4 )
        {
          qword_140D162F8 = v5;
          *v5 = &qword_140D162F0;
          if ( v4 == (PVOID *)&qword_140D162F0 )
          {
            return;
          }
          ExFreePoolWithTag(v4[2], 0);
          ExFreePoolWithTag(v4, 0);
          v4 = (PVOID *)qword_140D162F8;
          if ( *(__int64 **)qword_140D162F8 != &qword_140D162F0 )
          {
            break;
          }
          v5 = (PVOID *)*((_QWORD *)qword_140D162F8 + 1);
        }
      }
      __fastfail(3u);
    }
    goto LABEL_11;
  }
  BapdpProcessWmdResults();
  BapdpProcessResumeInformation(v6);
  BapdpProcessBitlockerStatus(v7);
  BapdpRegisterWbclData(0LL);
  BapdpRegisterWbclData(1LL);
  BapdpProcessBCDCache(0LL);
  BapdpProcessVsmKeyBlobs(0);
  BapdpProcessEDrvHintInfo(v8);
  BapdpProcessFwUpdateResults(v9);
  v10 = *(_QWORD *)(*(_QWORD *)(KeLoaderBlock_0 + 240) + 3696LL);
  if ( v10 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'dPaB');
    ExpFwRamdiskInfo = (__int64)Pool2;
    if ( Pool2 )
    {
      *(_OWORD *)Pool2 = *(_OWORD *)v10;
      Pool2[2] = *(_QWORD *)(v10 + 16);
    }
  }
}
