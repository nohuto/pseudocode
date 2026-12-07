/*
 * XREFs of NtfsMarkUnusedContextPreTrimProcessing
 * Callers:
 *     NtfsChangeVolumeSize
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsPerformDismountOnVcb
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0pp_EtwWriteTransfer
 */

void __fastcall NtfsMarkUnusedContextPreTrimProcessing(__int64 a1)
{
  _QWORD *v1; // r14
  char v2; // r15
  __int64 v3; // rax
  __int128 *v5; // rcx
  __int64 v6; // rbx
  _DWORD *v7; // rdi
  KIRQL v8; // al
  _QWORD *v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // [rsp+20h] [rbp-48h]
  const GUID *v13; // [rsp+30h] [rbp-38h]
  __int128 v14; // [rsp+38h] [rbp-30h] BYREF

  v1 = (_QWORD *)(a1 + 456);
  v2 = 0;
  v3 = *(_QWORD *)(a1 + 456);
  v14 = 0LL;
  if ( v3 != a1 + 456 )
  {
    v5 = *(__int128 **)(v3 + 48);
    v6 = *(_QWORD *)(v3 + 16);
    if ( v5 )
    {
      v14 = *v5;
      v13 = (const GUID *)&v14;
    }
    else
    {
      v13 = 0LL;
    }
    v7 = (_DWORD *)(a1 + 16);
    if ( (!a1 || (*v7 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x200000) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer((__int64)v5, &delnotify_c1536, v6, a1);
    }
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 1752));
    if ( !*(_BYTE *)(v6 + 1808) )
    {
      v2 = 1;
      *(_BYTE *)(v6 + 1808) = 1;
    }
    v9 = *(_QWORD **)(v6 + 1768);
    *v9 = *v1;
    *(_QWORD *)(v6 + 1768) = *(_QWORD *)(a1 + 464);
    **(_QWORD **)(a1 + 464) = v6 + 1760;
    *(_QWORD *)(*v1 + 8LL) = v9;
    KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 1752), v8);
    v1[1] = v1;
    *v1 = v1;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(v12) = 24;
      McTemplateK0pq_EtwWriteTransfer(v10, &WORKITEM_QUEUE, v13, v11, v12);
    }
    if ( v2 )
    {
      if ( (*v7 & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v10, &delnotify_c1582, v6);
      }
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v6 + 1776), DelayedWorkQueue);
    }
    if ( (*v7 & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x200000) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v10, &delnotify_c1591, v6);
    }
  }
}
