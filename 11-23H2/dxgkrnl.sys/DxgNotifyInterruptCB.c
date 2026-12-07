/*
 * XREFs of DxgNotifyInterruptCB
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyInterrupt@DXGDODPRESENT@@QEAAXPEAVDXGADAPTER@@PEAU_DXGKARGCB_NOTIFY_INTERRUPT_DATA@@@Z
 *     _guard_dispatch_icall_nop
 *     DpiProcessMiracastNotifyInterrupt
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DxgNotifyInterruptCB(__int64 a1, struct _DXGKARGCB_NOTIFY_INTERRUPT_DATA *a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  DXGDODPRESENT *v10; // rcx

  if ( KeGetCurrentIrql() < 2u )
  {
    WdLogSingleEntry1(1LL, 28LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v9,
          v8,
          v4,
          0LL,
          2,
          -1,
          L"KeGetCurrentIrql() >= DISPATCH_LEVEL",
          28,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( a2->InterruptType == DXGK_INTERRUPT_MICACAST_CHUNK_PROCESSING_COMPLETE )
  {
    DpiProcessMiracastNotifyInterrupt(a1, (__int64)a2, v4);
  }
  else if ( (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 64) + 3936LL), 0, 0) & 2) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 64);
    if ( v5 && *(_DWORD *)(v5 + 16) == 1953656900 && *(_DWORD *)(v5 + 20) == 2 )
    {
      v6 = *(_QWORD *)(v5 + 3912);
      if ( v6 )
      {
        v7 = *(_QWORD *)(v6 + 2928);
        if ( v7 )
        {
          (*(void (__fastcall **)(__int64, struct _DXGKARGCB_NOTIFY_INTERRUPT_DATA *))(*(_QWORD *)(*(_QWORD *)(v7 + 736)
                                                                                                 + 8LL)
                                                                                     + 8LL))(
            a1,
            a2);
        }
        else
        {
          v10 = *(DXGDODPRESENT **)(*(_QWORD *)(v6 + 2920) + 448LL);
          if ( v10 )
          {
            DXGDODPRESENT::NotifyInterrupt(v10, (ADAPTER_DISPLAY **)v6, a2);
          }
        }
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, a1);
    }
  }
}
