/*
 * XREFs of ?DxgMmsInitDebug@@YAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void DxgMmsInitDebug(void)
{
  char *Pool2; // rax
  _KBUGCHECK_REASON_CALLBACK_RECORD *v1; // rdi
  struct _KTRIAGE_DUMP_DATA_ARRAY *v2; // rbx
  NTSTATUS v3; // eax
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  const wchar_t *v7; // r9
  __int64 v8; // rcx
  __int64 v9; // r8

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2C0uLL, 'KgxD');
  v1 = (_KBUGCHECK_REASON_CALLBACK_RECORD *)Pool2;
  if ( Pool2 )
  {
    v2 = (struct _KTRIAGE_DUMP_DATA_ARRAY *)(Pool2 + 48);
    Pool2[44] = 0;
    v3 = KeInitializeTriageDumpDataArray((PKTRIAGE_DUMP_DATA_ARRAY)(Pool2 + 48), 0x290u);
    if ( v3 < 0 )
    {
      v4 = v3;
      WdLogSingleEntry1(2LL, v3);
      v7 = L"Failed to initialize Triage Dump Data Array with status = 0x%I64x";
    }
    else
    {
      if ( KeRegisterBugCheckReasonCallback(
             v1,
             (PKBUGCHECK_REASON_CALLBACK_ROUTINE)DxgMmsDbgTriageDumpCallback,
             KbCallbackTriageDumpData,
             (PUCHAR)"DxgKrnlTriageDump") )
      {
        P = v1;
        qword_1C0076238 = v2;
        return;
      }
      v4 = 121LL;
      WdLogSingleEntry1(2LL, 121LL);
      v7 = L"Failed to register Triage Dump Callback";
    }
    DxgkLogInternalTriageEvent(v5, 0x40000LL, v6, (__int64)v7, v4, 0LL, 0LL, 0LL);
    ExFreePoolWithTag(v1, 'KgxD');
  }
  else
  {
    WdLogSingleEntry1(2LL, 132LL);
    DxgkLogInternalTriageEvent(
      v8,
      0x40000LL,
      v9,
      (__int64)L"Failed to allocate buffer for Triage Dump Callback",
      132LL,
      0LL,
      0LL,
      0LL);
  }
}
