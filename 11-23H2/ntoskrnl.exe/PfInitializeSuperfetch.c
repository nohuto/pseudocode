/*
 * XREFs of PfInitializeSuperfetch
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     ExInitializePushLock
 *     ExRundownCompleted
 *     ExWaitForRundownProtectionRelease
 *     PfpParametersInitialize
 *     PfpRpInitialize
 *     PfpScenCtxInitialize
 *     PfpScenCtxStart
 *     PfSnInitializePrefetcher
 *     PfTInitialize
 *     ZwNotifyChangeKey
 */

__int64 PfInitializeSuperfetch()
{
  PfpParametersInitialize((__int64)&PfGlobals);
  PfpRpInitialize((__int64)&unk_140C650E8);
  PfpScenCtxInitialize((__int64)qword_140C65070);
  PfpScenCtxStart((__int64)qword_140C65070);
  ExInitializePushLock(&stru_140C65190);
  ExWaitForRundownProtectionRelease(&stru_140C65190);
  ExRundownCompleted(&stru_140C65190);
  PushLock = 0LL;
  qword_140C651A0 = 0LL;
  dword_140C651B8 |= 1u;
  qword_140C651B0 = (__int64)&qword_140C651A8;
  qword_140C651A8 = (__int64)&qword_140C651A8;
  PfSnInitializePrefetcher();
  PfTInitialize(&PfTGlobals, (unsigned __int64 *)&PfKernelGlobals, 0);
  if ( KeyHandle )
  {
    ZwNotifyChangeKey(KeyHandle, 0LL, ApcRoutine, (PVOID)1, &IoStatusBlock, 0x1000000Fu, 0, &unk_140C64E90, 4u, 1u);
  }
  return 0LL;
}
