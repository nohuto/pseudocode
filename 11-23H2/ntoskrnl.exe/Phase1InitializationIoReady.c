/*
 * XREFs of Phase1InitializationIoReady
 * Callers:
 *     Phase1Initialization
 * Callees:
 *     BootApplicationPersistentDataProcess
 *     CarInitLogging
 *     CarReportUnusualShutdown
 *     CcInitializeCacheManager
 *     CmInitSystem2
 *     EmInitSystem
 *     ExInitializeNls
 *     ExInitLicenseData
 *     ExInitTraceLogging
 *     ExLogTimeZoneInformation
 *     ExNotifyCallback
 *     ExQueryBootEntropyInformation
 *     FsRtlInitSystem2
 *     InbvSetProgressBarSubset
 *     InitSafeBoot
 *     KeBugCheck
 *     KeBugCheckEx
 *     KeInitializeClock
 *     KeInitSystem
 *     MmEncodeExportSection
 *     MmInitSystem
 *     MmInitSystemDll
 *     ObInitSystem
 *     PfInitializeTraceLogging
 *     PoInitSystem
 *     PsInitSystem
 *     RtlpInitializeNonVolatileFlush
 *     SaveNodeDistanceInformation
 *     SeRmInitPhase1
 *     SmInitSystem
 *     StartFirstUserProcess
 *     VfClearVerifierSettings
 *     VfNotifyVerifierOfEvent
 *     VmInitSystem
 */

char __fastcall Phase1InitializationIoReady(_RTL_RB_TREE *a1, char a2)
{
  NTSTATUS v4; // eax
  __int64 v5; // rcx
  int v6; // eax
  int inited; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  char result; // al

  RtlpInitializeNonVolatileFlush();
  v4 = ExInitializeNls();
  if ( v4 < 0 )
  {
    KeBugCheckEx(0x32u, v4, 7uLL, 0LL, 0LL);
  }
  LOBYTE(v5) = CmStateSeparationEnabled != 0;
  v6 = ExpInitializeStateSeparationPhase1(v5);
  if ( (int)(v6 + 0x80000000) >= 0 && v6 != -1073741637 )
  {
    KeBugCheckEx(0x32u, 0LL, 0LL, 0LL, 0LL);
  }
  CmInitSystem2();
  inited = EmInitSystem(1, (__int64)a1);
  if ( inited < 0 )
  {
    KeBugCheckEx(0x32u, inited, 8uLL, 1uLL, 0LL);
  }
  TmInitSystemPhase2();
  InbvSetProgressBarSubset(0LL, 100LL);
  if ( InitSafeBootMode )
  {
    InitSafeBoot(a2);
  }
  PfInitializeTraceLogging();
  SmInitSystem(2);
  VmInitSystem(2, v8);
  MmInitSystem(2, a1);
  CcInitializeCacheManager(2);
  ObInitSystem(2);
  SaveNodeDistanceInformation();
  if ( !PoInitSystem(3LL, (__int64)a1) )
  {
    KeBugCheck(0xA0u);
  }
  KeInitializeClock(2uLL, (__int64)a1);
  KeInitSystem(3LL, v9);
  ExInitTraceLogging();
  ExLogTimeZoneInformation();
  ExInitLicenseData();
  if ( !PsInitSystem(2, a1) )
  {
    goto LABEL_26;
  }
  MmInitSystemDll();
  if ( !SeRmInitPhase1() )
  {
    KeBugCheck(0x6Cu);
  }
  BootApplicationPersistentDataProcess(2);
  if ( !PsInitSystem(3, a1) )
  {
LABEL_26:
    KeBugCheck(0x6Bu);
  }
  MmEncodeExportSection();
  FsRtlInitSystem2();
  StartFirstUserProcess();
  LODWORD(InitializationPhase) = InitializationPhase + 1;
  ExNotifyCallback(ExCbPhase1InitComplete, 0LL, 0LL);
  if ( ViVerifierEnabled )
  {
    CarInitLogging();
    VfNotifyVerifierOfEvent(5);
  }
  if ( VfClearanceFlag )
  {
    VfClearVerifierSettings();
  }
  if ( (HIDWORD(a1[15].Root[5].Right) & 2) == 0 && !InitSafeBootMode )
  {
    CarReportUnusualShutdown();
  }
  ExQueryBootEntropyInformation(0LL);
  result = KeInitSystem(4LL, v10);
  if ( !result )
  {
    KeBugCheckEx(0x32u, 0xFFFFFFFFC0000001uLL, 0LL, 2uLL, 0LL);
  }
  return result;
}
