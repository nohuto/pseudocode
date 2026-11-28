/*
 * XREFs of NtfsMarkUnusedContextPreTrimProcessing @ 0x1C004B794
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C0158264 (NtfsPerformDismountOnVcb.c)
 *     NtfsDefragFileInternal @ 0x1C0212264 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0037A08 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall NtfsMarkUnusedContextPreTrimProcessing(__int64 a1)
{
  _QWORD *v1; // r14
  char v2; // bp
  __int64 v3; // rsi
  __int128 *v5; // rax
  __int64 v6; // rbx
  KIRQL v7; // al
  _QWORD *v8; // r8
  __int64 v9; // rcx
  const GUID *v10; // [rsp+30h] [rbp-38h]
  __int128 v11; // [rsp+38h] [rbp-30h] BYREF

  v1 = (_QWORD *)(a1 + 448);
  v2 = 0;
  v3 = *(_QWORD *)(a1 + 448);
  v11 = 0LL;
  if ( v3 != a1 + 448 )
  {
    v5 = *(__int128 **)(v3 + 48);
    v6 = *(_QWORD *)(v3 + 16);
    if ( v5 )
    {
      v11 = *v5;
      v10 = (const GUID *)&v11;
    }
    else
    {
      v10 = 0LL;
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(a1, &delnotify_c1549, v6, a1);
    }
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 1752));
    if ( !*(_BYTE *)(v6 + 1808) )
    {
      v2 = 1;
      *(_BYTE *)(v6 + 1808) = 1;
    }
    v8 = *(_QWORD **)(v6 + 1768);
    *v8 = *v1;
    *(_QWORD *)(v6 + 1768) = *(_QWORD *)(a1 + 456);
    **(_QWORD **)(a1 + 456) = v6 + 1760;
    *(_QWORD *)(*v1 + 8LL) = v8;
    KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 1752), v7);
    v1[1] = v1;
    *v1 = v1;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_QUEUE, v10, v3, 24);
    if ( v2 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v9, &delnotify_c1595, v6);
      }
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v6 + 1776), DelayedWorkQueue);
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v9, &delnotify_c1604, v6);
    }
  }
}
