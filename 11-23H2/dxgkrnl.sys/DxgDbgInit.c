/*
 * XREFs of ?DxgDbgInit@@YAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void DxgDbgInit(void)
{
  char *Pool2; // rax
  void *v1; // rdi
  NTSTATUS v2; // eax
  __int64 v3; // rbx
  const wchar_t *v4; // r9

  if ( byte_1C0140B31 )
  {
    WdLogSingleEntry1(1LL, 394LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"_DxgBugcheckCallbackRegisterSuccess == FALSE",
      394LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( byte_1C0140B30 )
  {
    WdLogSingleEntry1(1LL, 395LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"_DxgTriageCallbackRegisterSuccess == FALSE",
      395LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  CallbackRecord.State = 0;
  xmmword_1C0140B48 = WdDxgkSecondaryDataGUID;
  strcpy((char *)&Component, "\\Device\\DxgKrnl");
  byte_1C0140B31 = KeRegisterBugCheckReasonCallback(
                     &CallbackRecord,
                     (PKBUGCHECK_REASON_CALLBACK_ROUTINE)DxgDbgBugcheckCallback,
                     KbCallbackSecondaryDumpData,
                     &Component);
  if ( !byte_1C0140B31 )
  {
    WdLogSingleEntry1(1LL, 412LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"_DxgBugcheckCallbackRegisterSuccess",
      412LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x300uLL, 'KgxD');
  v1 = Pool2;
  if ( !Pool2 )
  {
    WdLogSingleEntry1(2LL, 461LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to allocate buffer for Triage Dump Callback",
      461LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return;
  }
  P = (PKBUGCHECK_REASON_CALLBACK_RECORD)Pool2;
  KtriageDumpDataArray = (PKTRIAGE_DUMP_DATA_ARRAY)(Pool2 + 48);
  Pool2[44] = 0;
  v2 = KeInitializeTriageDumpDataArray((PKTRIAGE_DUMP_DATA_ARRAY)(Pool2 + 48), 0x2D0u);
  if ( v2 < 0 )
  {
    v3 = v2;
    WdLogSingleEntry1(2LL, v2);
    v4 = L"Failed to initialize Triage Dump Data Array with status = 0x%I64x";
LABEL_13:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v4, v3, 0LL, 0LL, 0LL, 0LL);
    ExFreePoolWithTag(v1, 'KgxD');
    KtriageDumpDataArray = 0LL;
    P = 0LL;
    return;
  }
  byte_1C0140B30 = KeRegisterBugCheckReasonCallback(
                     P,
                     (PKBUGCHECK_REASON_CALLBACK_ROUTINE)DxgDbgTriageDumpCallback,
                     KbCallbackTriageDumpData,
                     (PUCHAR)"DxgKrnlTriageDump");
  if ( !byte_1C0140B30 )
  {
    v3 = 452LL;
    WdLogSingleEntry1(2LL, 452LL);
    v4 = L"Failed to register Triage Dump Callback";
    goto LABEL_13;
  }
}
