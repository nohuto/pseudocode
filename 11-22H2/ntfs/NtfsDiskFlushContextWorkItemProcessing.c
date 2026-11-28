/*
 * XREFs of NtfsDiskFlushContextWorkItemProcessing @ 0x1C0004FF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003D718 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BB74 (McTemplateK0pq_EtwWriteTransfer.c)
 *     LfsSetDurableLsn @ 0x1C00D5D5C (LfsSetDurableLsn.c)
 */

void __fastcall NtfsDiskFlushContextWorkItemProcessing(__int64 a1)
{
  KIRQL v1; // al
  _QWORD *v2; // rbx
  KIRQL v3; // dl
  _QWORD *v4; // rcx
  PVOID *v5; // rax
  __int64 v6; // rcx
  _OWORD *v7; // rax
  _BYTE *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  _BYTE v14[24]; // [rsp+30h] [rbp-28h] BYREF

  memset(v14, 0, sizeof(v14));
  if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x2000000) != 0 )
    McTemplateU0_EtwWriteTransfer(a1, &flush_c7212);
  while ( 1 )
  {
    v1 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    v2 = Entry;
    v3 = v1;
    if ( Entry == &Entry )
    {
      v2 = 0LL;
      byte_1C00A8330 = 0;
    }
    else
    {
      v4 = *(_QWORD **)Entry;
      if ( *(PVOID *)(*(_QWORD *)Entry + 8LL) != Entry || (v5 = (PVOID *)*((_QWORD *)Entry + 1), *v5 != Entry) )
        __fastfail(3u);
      *v5 = v4;
      v4[1] = v5;
    }
    KeReleaseSpinLock(&SpinLock, v3);
    if ( !v2 )
      break;
    v7 = (_OWORD *)v2[5];
    if ( v7 )
    {
      v8 = &v14[8];
      *(_OWORD *)&v14[8] = *v7;
    }
    else
    {
      v8 = 0LL;
    }
    *(_QWORD *)v14 = v8;
    v10 = IoSetActivityIdThread(v8);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_START, *(_QWORD *)v14);
    v11 = v2[2];
    if ( v11 )
    {
      if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
      {
        v12 = *(_QWORD *)(v11 + 232);
        if ( v12 )
          LfsSetDurableLsn(v12, v2[3]);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v2[2] + 284LL));
    }
    ExFreeToNPagedLookasideList(&NtfsDiskFlushContextLookasideList, v2);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v13, &WORKITEM_COMPLETE, *(_QWORD *)v14);
    IoClearActivityIdThread(v10);
  }
  if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x2000000) != 0 )
    McTemplateU0_EtwWriteTransfer(v6, &flush_c7240);
}
