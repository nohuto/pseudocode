/*
 * XREFs of HvlAddPagesCallbackRoutine
 * Callers:
 *     <none>
 * Callees:
 *     HvlpEndPageListIteration
 *     HvlpGetPageList
 *     HvlpInvokeGetPageListHypercall
 *     HvlpSetupPageListIteration
 *     IoIsPartialDumpRetry
 */

void __fastcall HvlAddPagesCallbackRoutine(
        KBUGCHECK_CALLBACK_REASON Reason,
        PKBUGCHECK_REASON_CALLBACK_RECORD Record,
        _QWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  int v5; // eax
  char v6; // dl
  __int16 *v7; // rax
  int PageList; // eax
  __int64 v9[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+50h] [rbp+18h] BYREF

  ReasonSpecificData[3] = 0LL;
  *((_DWORD *)ReasonSpecificData + 2) = 0;
  v9[0] = 0LL;
  v10 = 0;
  if ( qword_140C5F448 && (*((_DWORD *)qword_140C5F448 + 1) & 1) != 0 && HvlpFallbackScratchPage )
  {
    if ( !*ReasonSpecificData )
    {
      if ( (HvlpForceAllPages & 1) != 0
        || ((v5 = *((_DWORD *)ReasonSpecificData + 3), v5 == 131073) || v5 == 395) && !IoIsPartialDumpRetry() )
      {
        HvlpAllPages = 1;
        v6 = 0;
      }
      else
      {
        HvlpAllPages = 0;
        v6 = 2;
      }
      *ReasonSpecificData = &HvlpCrashdumpIterationState;
      LOBYTE(HvlpCrashdumpIterationState) = 1;
      v7 = HvlpSetupPageListIteration(1, v6);
      if ( v7 )
      {
        HvlpInvokeGetPageListHypercall((__int64)v7, 0LL);
      }
    }
    PageList = HvlpGetPageList(1, v9, &v10);
    if ( v10 )
    {
      ReasonSpecificData[3] = v10;
      ReasonSpecificData[2] = v9[0];
      *((_DWORD *)ReasonSpecificData + 2) = 2;
    }
    if ( PageList == 261 )
    {
      *((_DWORD *)ReasonSpecificData + 2) |= 0x80000000;
    }
    else
    {
      HvlpEndPageListIteration(1);
      LOBYTE(HvlpCrashdumpIterationState) = 0;
      *ReasonSpecificData = 0LL;
    }
  }
}
