/*
 * XREFs of VfPutDmaAdapter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     VF_ASSERT_MAX_IRQL
 *     VfReportIssueWithOptions
 *     ViFlushZeroMapRegisterBaseWcbs
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViHalPreprocessOptions
 *     ViReleaseDmaAdapter
 */

void __fastcall VfPutDmaAdapter(ULONG_PTR a1)
{
  char v2; // r15
  int v3; // edi
  struct _LIST_ENTRY *AdapterInformationInternal; // rax
  ULONG_PTR v5; // rbx
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned __int64 v12; // r14
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  int v19; // eax
  _DWORD *SchedulerAssist; // r8
  bool v21; // zf
  __int64 RealDmaAdapter; // rax

  VF_ASSERT_MAX_IRQL();
  v2 = 0;
  v3 = 0;
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 0);
  v5 = (ULONG_PTR)AdapterInformationInternal;
  if ( !AdapterInformationInternal )
  {
    goto LABEL_35;
  }
  v3 = _InterlockedDecrement((volatile signed __int32 *)&AdapterInformationInternal[4].Blink + 1);
  if ( v3 < 0 )
  {
    ViHalPreprocessOptions(
      byte_140C0DE44,
      (__int64 *)"Driver has attempted to access an adapter (%p) that has already been released.",
      24LL,
      a1,
      (__int64)AdapterInformationInternal,
      0LL);
    VfReportIssueWithOptions(0xE6u, 0x18uLL, a1, v5, 0LL, byte_140C0DE44);
  }
  ViFlushZeroMapRegisterBaseWcbs(v5);
  v6 = *(_DWORD *)(v5 + 212);
  v7 = *(_DWORD *)(v5 + 216);
  if ( v6 != v7 )
  {
    ViHalPreprocessOptions(
      byte_140C0DE48,
      (__int64 *)"Cannot put adapter %p until all adapter channels are freed (%x left).",
      8LL,
      a1,
      (unsigned int)(v6 - v7),
      v5);
    VfReportIssueWithOptions(
      0xE6u,
      8uLL,
      a1,
      (unsigned int)(*(_DWORD *)(v5 + 212) - *(_DWORD *)(v5 + 216)),
      v5,
      byte_140C0DE48);
  }
  v8 = *(_DWORD *)(v5 + 204);
  v9 = *(_DWORD *)(v5 + 208);
  if ( v8 != v9 )
  {
    ViHalPreprocessOptions(
      byte_140C0DE3C,
      (__int64 *)"Cannot put adapter %p until all common buffers are freed (%x left).",
      7LL,
      a1,
      (unsigned int)(v8 - v9),
      v5);
    VfReportIssueWithOptions(
      0xE6u,
      7uLL,
      a1,
      (unsigned int)(*(_DWORD *)(v5 + 204) - *(_DWORD *)(v5 + 208)),
      v5,
      byte_140C0DE3C);
  }
  v10 = *(int *)(v5 + 192);
  if ( (_DWORD)v10 )
  {
    ViHalPreprocessOptions(
      byte_140C0DE40,
      (__int64 *)"Cannot put adapter %p until all map registers are freed (%x left).",
      9LL,
      a1,
      v10,
      v5);
    VfReportIssueWithOptions(0xE6u, 9uLL, a1, *(int *)(v5 + 192), v5, byte_140C0DE40);
  }
  v11 = *(int *)(v5 + 200);
  if ( (_DWORD)v11 )
  {
    ViHalPreprocessOptions(
      byte_140C0DE54,
      (__int64 *)"Cannot put adapter %p until all scatter gather lists are freed (%x left).",
      10LL,
      a1,
      v11,
      v5);
    VfReportIssueWithOptions(0xE6u, 0xAuLL, a1, *(int *)(v5 + 200), v5, byte_140C0DE54);
  }
  v12 = KeAcquireSpinLockRaiseToDpc(&qword_140C36A10);
  if ( !*(_QWORD *)(v5 + 64) )
  {
    v13 = *(_QWORD *)v5;
    v14 = *(_QWORD **)(v5 + 8);
    if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) == v5 && *v14 == v5 )
    {
      *v14 = v13;
      *(_QWORD *)(v13 + 8) = v14;
      goto LABEL_25;
    }
LABEL_23:
    __fastfail(3u);
  }
  if ( !*(_BYTE *)(v5 + 74) )
  {
    if ( !*(_BYTE *)(v5 + 75) )
    {
      v5 = 0LL;
      goto LABEL_25;
    }
    v2 = 1;
    if ( v3 > 0 )
    {
      goto LABEL_25;
    }
  }
  v15 = *(_QWORD *)v5;
  v16 = *(_QWORD **)(v5 + 8);
  if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 || *v16 != v5 )
  {
    goto LABEL_23;
  }
  *v16 = v15;
  *(_QWORD *)(v15 + 8) = v16;
LABEL_25:
  KxReleaseSpinLock((volatile signed __int64 *)&qword_140C36A10);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v12 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v19 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v12 + 1));
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v21 = (v19 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v19;
      if ( v21 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v12);
  if ( v5 && !v2 )
  {
    ViReleaseDmaAdapter(v5);
  }
LABEL_35:
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)(RealDmaAdapter + 8) + 8LL))(RealDmaAdapter);
  if ( v5 && v2 && v3 <= 0 )
  {
    ViReleaseDmaAdapter(v5);
  }
}
