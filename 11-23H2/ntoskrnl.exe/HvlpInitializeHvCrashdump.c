/*
 * XREFs of HvlpInitializeHvCrashdump
 * Callers:
 *     HvlPhase1Initialize
 * Callees:
 *     KeRegisterBugCheckReasonCallback
 *     KiRegisterNmiSxCallback
 *     memset
 *     MmAllocateIndependentPages
 *     MmAllocateMappingAddress
 *     MmFreeIndependentPages
 *     MmMapIoSpaceEx
 */

__int64 __fastcall HvlpInitializeHvCrashdump(PHYSICAL_ADDRESS *a1)
{
  int HighPart; // edx
  unsigned int v2; // ebx
  PHYSICAL_ADDRESS v3; // r9
  void *IndependentPages; // rax

  HighPart = a1->HighPart;
  v2 = -1073741823;
  v3 = a1[2];
  dword_140C5F45C = a1->LowPart;
  qword_140C5F460 = a1[1].QuadPart;
  dword_140C5F458 = HighPart;
  qword_140C5F450 = v3.QuadPart;
  if ( !HighPart || (qword_140C5F448 = MmMapIoSpaceEx(v3, (unsigned int)(HighPart << 12), 2u)) != 0LL )
  {
    IndependentPages = (void *)MmAllocateIndependentPages(0x1000uLL, -1);
    HvlpFallbackScratchPage = IndependentPages;
    if ( IndependentPages )
    {
      memset(IndependentPages, 0, 0x1000uLL);
    }
    if ( !VslVsmEnabled )
    {
      CallbackRecord.State = 0;
      if ( !KeRegisterBugCheckReasonCallback(
              &CallbackRecord,
              HvlBugCheckCallbackRoutine,
              KbCallbackSecondaryDumpData,
              (PUCHAR)"HypervisorCrashdumpArea") )
      {
        goto LABEL_16;
      }
      stru_140C5F3B8.State = 0;
      if ( !KeRegisterBugCheckReasonCallback(
              &stru_140C5F3B8,
              HvlAddPagesCallbackRoutine,
              KbCallbackAddPages,
              (PUCHAR)"HypervisorCrashdumpArea2") )
      {
        goto LABEL_16;
      }
      *(_QWORD *)&HvlpCrashdumpData = KiRegisterNmiSxCallback((__int64)HvlCrashdumpCallbackRoutine, 0LL);
      qword_140C5F468 = MmAllocateMappingAddress(0x1000uLL, ' LVH');
      if ( !qword_140C5F468 )
      {
        goto LABEL_16;
      }
      if ( !VslVsmEnabled )
      {
        return 0;
      }
    }
    stru_140C5F3E8.State = 0;
    if ( KeRegisterBugCheckReasonCallback(
           &stru_140C5F3E8,
           HvlSkBugCheckCallbackRoutine,
           KbCallbackSecondaryDumpData,
           (PUCHAR)"SecureKernelCrashdumpArea") )
    {
      if ( (HvlpFlags & 2) == 0
        || (stru_140C5F3B8.State = 0,
            KeRegisterBugCheckReasonCallback(
              &stru_140C5F3B8,
              HvlAddSecureHvPagesCallbackRoutine,
              KbCallbackAddPages,
              (PUCHAR)"HypervisorCrashdumpArea2")) )
      {
        stru_140C5F418.State = 0;
        if ( KeRegisterBugCheckReasonCallback(
               &stru_140C5F418,
               HvlAddSecureSkPagesCallbackRoutine,
               KbCallbackAddPages,
               (PUCHAR)"SecureKernelCrashdumpArea2") )
        {
          *(_QWORD *)&HvlpCrashdumpData = KiRegisterNmiSxCallback((__int64)HvlSkCrashdumpCallbackRoutine, 0LL);
          return 0;
        }
      }
    }
  }
LABEL_16:
  if ( HvlpFallbackScratchPage )
  {
    MmFreeIndependentPages((unsigned __int64)HvlpFallbackScratchPage, 0x1000uLL);
    HvlpFallbackScratchPage = 0LL;
  }
  return v2;
}
