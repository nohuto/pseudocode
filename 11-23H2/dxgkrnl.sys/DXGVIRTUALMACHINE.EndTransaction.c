/*
 * XREFs of ?EndTransaction@DXGVIRTUALMACHINE@@QEAAJPEAUDXGKVMB_GUEST_TRANSACTION@@PEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     ?DxgkpDuplicateHandleToVm@@YAJPEAU_D3DKMT_DUPLICATEHANDLE@@@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGVIRTUALMACHINE::EndTransaction(
        DXGVIRTUALMACHINE *this,
        struct DXGKVMB_GUEST_TRANSACTION *a2,
        union _LARGE_INTEGER *a3)
{
  NTSTATUS v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rsi
  struct DXGKVMB_GUEST_TRANSACTION *v8; // rdx
  struct DXGKVMB_GUEST_TRANSACTION **v9; // rax

  if ( g_DisableTransactionTimeout )
  {
    a3 = 0LL;
  }
  v5 = KeWaitForSingleObject((char *)a2 + 24, Executive, 0, 0, a3);
  DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)this + 43);
  if ( v5 == STATUS_TIMEOUT )
  {
    if ( !KeReadStateEvent((PRKEVENT)a2 + 1) )
    {
      WdLogSingleEntry1(2LL, 126LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Timeout occurred while waiting for guest transaction",
        126LL,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_6:
      LODWORD(v7) = -1073741823;
      goto LABEL_7;
    }
  }
  else if ( v5 )
  {
    goto LABEL_6;
  }
  v7 = *((int *)a2 + 12);
  *(_QWORD *)(WdLogNewEntry5_WdTrace(v6) + 24) = *((_QWORD *)a2 + 2);
  if ( (int)v7 < 0 )
  {
    WdLogSingleEntry2(2LL, *((_QWORD *)a2 + 2), v7);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Transaction %I64u returned an error from the guest, Status=0x%.8x",
      *((_QWORD *)a2 + 2),
      v7,
      0LL,
      0LL,
      0LL);
  }
LABEL_7:
  v8 = *(struct DXGKVMB_GUEST_TRANSACTION **)a2;
  if ( *(struct DXGKVMB_GUEST_TRANSACTION **)(*(_QWORD *)a2 + 8LL) != a2
    || (v9 = (struct DXGKVMB_GUEST_TRANSACTION **)*((_QWORD *)a2 + 1), *v9 != a2) )
  {
    __fastfail(3u);
  }
  *v9 = v8;
  *((_QWORD *)v8 + 1) = v9;
  *((_QWORD *)this + 44) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 43, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v7;
}
