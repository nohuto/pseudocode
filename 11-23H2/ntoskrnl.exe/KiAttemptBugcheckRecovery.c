/*
 * XREFs of KiAttemptBugcheckRecovery
 * Callers:
 *     KeBugCheck2
 * Callees:
 *     DbgPrintEx
 *     IoRevertFromDemotedDumpType
 *     KiBugCheckDebugBreak
 *     KiBugCheckShouldEnterPostBugCheckDebugger
 *     KiCaptureDumpPreRecovery
 *     KiGetRecoveryInformation
 *     KiInvokeBugCheckEntryCallbacks
 *     KiIsRecoveryPossibleOnCurrentStack
 *     KiRecordRecoveryFailure
 *     KiSaveBugCheckRecoveryStatusPhase0
 *     KiSaveBugCheckRecoveryStatusPhase1
 *     KiScheduleBugcheckRecovery
 *     KiUpdateBugcheckRecoveryProgress
 */

__int64 *KiAttemptBugcheckRecovery()
{
  ULONG v0; // ecx
  char *v1; // rdx
  __int64 v2; // rcx
  __int64 *result; // rax
  __int64 v4; // [rsp+40h] [rbp-9h] BYREF
  int v5; // [rsp+48h] [rbp-1h]
  __int64 v6; // [rsp+4Ch] [rbp+3h]
  __int64 v7; // [rsp+58h] [rbp+Fh] BYREF
  int v8; // [rsp+60h] [rbp+17h]
  __int64 v9; // [rsp+64h] [rbp+1Bh]
  __int64 v10; // [rsp+70h] [rbp+27h] BYREF
  int v11; // [rsp+78h] [rbp+2Fh]
  __int64 v12; // [rsp+7Ch] [rbp+33h]
  char v13; // [rsp+B0h] [rbp+67h] BYREF
  char v14; // [rsp+B8h] [rbp+6Fh] BYREF

  v13 = 0;
  v14 = 0;
  if ( !KiBugcheckRecoveryActive && KiRecoveryCallbackCount > 0 )
  {
    if ( KiBugcheckOwnerKeepsOthersFrozen )
    {
      __fastfail(5u);
    }
    if ( !KiIsRecoveryPossibleOnCurrentStack() )
    {
      v0 = 1;
LABEL_26:
      KiRecordRecoveryFailure(v0);
      goto LABEL_27;
    }
    v4 = 2LL;
    v6 = 0LL;
    v5 = 0x8000;
    if ( (int)KiUpdateBugcheckRecoveryProgress(&v4) < 0
      || (KiGetRecoveryInformation(&KiBugcheckRecoveryInformation),
          (int)KiSaveBugCheckRecoveryStatusPhase0(KeGetCurrentIrql(), dword_140C41404, qword_140C41408) < 0)
      || (KiInvokeBugCheckEntryCallbacks(0x3FFu, (__int64)&KiBugcheckRecoveryInformation, 0x4Cu),
          (int)KiSaveBugCheckRecoveryStatusPhase1(byte_140C413E7, dword_140C41428) < 0) )
    {
      v0 = 5;
      goto LABEL_26;
    }
    if ( !byte_140C413E7 )
    {
      v0 = 2;
      goto LABEL_26;
    }
    word_140C021D6 |= 2u;
    v1 = 0LL;
    KiBugcheckRecoveryActive = 1;
    KiBugcheckRecoveryActiveEvaluated = 1;
    KiBugcheckRecoveryDumpPolicy = dword_140C41428;
    if ( byte_140C413F5 )
    {
      v13 = 0;
      v1 = &v13;
    }
    if ( KiBugCheckShouldEnterPostBugCheckDebugger(dword_140C41404, (__int64)v1) )
    {
      DbgPrintEx(
        0x65u,
        0,
        "\n"
        "*******************************************************************************\n"
        "                           Bugcheck Recovery\n"
        "*******************************************************************************\n");
      DbgPrintEx(
        0x65u,
        0,
        " You are seeing this message because the system has bugchecked and\n is attempting a bugcheck recovery.\n");
      DbgPrintEx(
        0x65u,
        0,
        "\n"
        " System Error Info:\n"
        "     Bugcheck Code: 0x%08lx\n"
        "     Parameter 1: 0x%p\n"
        "     Parameter 2: 0x%p\n"
        "     Parameter 3: 0x%p\n"
        "     Parameter 4: 0x%p\n",
        dword_140C41404,
        (const void *)qword_140C41408,
        (const void *)qword_140C41410,
        (const void *)qword_140C41418,
        (const void *)qword_140C41420);
      DbgPrintEx(
        0x65u,
        0,
        "\n"
        " Bugcheck Recovery Info Location: 0x%p\n"
        "*******************************************************************************\n"
        "\n",
        &KiBugcheckRecoveryInformation);
      if ( (_BYTE)KdDebuggerEnabled )
      {
        if ( !(_BYTE)KdDebuggerNotPresent )
        {
          KiBugCheckDebugBreak(3u);
        }
      }
    }
    if ( (int)KiCaptureDumpPreRecovery(v2, &v14) < 0 )
    {
      KiBugcheckRecoveryDumpPolicy |= 0x10u;
    }
    v7 = 1LL;
    v9 = 0LL;
    v8 = 194;
    if ( (int)KiUpdateBugcheckRecoveryProgress(&v7) < 0
      || (KiScheduleBugcheckRecovery(), v10 = 1LL, v12 = 0LL, v11 = 195, (int)KiUpdateBugcheckRecoveryProgress(&v10) < 0) )
    {
      KiRecordRecoveryFailure(5u);
    }
    if ( v14 )
    {
      IoRevertFromDemotedDumpType();
    }
  }
LABEL_27:
  result = &KeBugCheckTriageDumpDataArrayListHead;
  qword_140C422F8 = (__int64)&KeBugCheckTriageDumpDataArrayListHead;
  KeBugCheckTriageDumpDataArrayListHead = (__int64)&KeBugCheckTriageDumpDataArrayListHead;
  IoPreparedTriageDumpData = 0LL;
  KiBugcheckRecoveryActiveEvaluated = 1;
  return result;
}
