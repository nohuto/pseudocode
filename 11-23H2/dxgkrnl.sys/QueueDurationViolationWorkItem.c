/*
 * XREFs of ?QueueDurationViolationWorkItem@@YAXPEAVDXGADAPTER@@IPEAU_MOCKDRIVERSTATE_DURATION@@@Z
 * Callers:
 *     ?SetMockDriverState@MOCKDRIVERSTATE@@QEAAXW4_MOCKDRIVERSTATE_VIOLATION@@PEAX@Z
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall QueueDurationViolationWorkItem(
        struct DXGADAPTER *a1,
        unsigned int a2,
        struct _MOCKDRIVERSTATE_DURATION *a3)
{
  char v5; // si
  __int64 v6; // rdx
  __int64 v7; // r8

  v5 = a2;
  WdLogSingleEntry2(2LL, a2, (__int64)a3);
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
  {
    McTemplateK0zqqzxxxxx_EtwWriteTransfer(
      0LL,
      v6,
      v7,
      0LL,
      0,
      -1,
      L"Setting different durations on different planes of VidPnSourceId:0x%I64x. See ?? (dxgkrnl!MOCKDRIVERSTATE_DURATION"
       "*)(0x%I64x) for details",
      v5,
      (char)a3,
      0,
      0,
      0);
  }
  *((_BYTE *)a3 + 8) = 1;
  _InterlockedIncrement64((volatile signed __int64 *)a1 + 3);
  *((_QWORD *)a3 + 2) = -1LL;
  ExQueueWorkItem((PWORK_QUEUE_ITEM)((char *)a3 + 24), DelayedWorkQueue);
}
