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
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // r8

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2C0uLL, 'KgxD');
  v1 = (_KBUGCHECK_REASON_CALLBACK_RECORD *)Pool2;
  if ( Pool2 )
  {
    v2 = (struct _KTRIAGE_DUMP_DATA_ARRAY *)(Pool2 + 48);
    Pool2[44] = 0;
    v3 = KeInitializeTriageDumpDataArray((PKTRIAGE_DUMP_DATA_ARRAY)(Pool2 + 48), 0x290u);
    if ( v3 < 0 )
    {
      WdLogSingleEntry1(2LL, v3);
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
      WdLogSingleEntry1(2LL, 121LL);
    }
    DxgkLogInternalTriageEvent(v4, 0x40000LL, v5);
    ExFreePoolWithTag(v1, 'KgxD');
  }
  else
  {
    WdLogSingleEntry1(2LL, 132LL);
    DxgkLogInternalTriageEvent(v6, 0x40000LL, v7);
  }
}
