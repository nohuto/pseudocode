/*
 * XREFs of NtfsDiskFlushContextWorkItemProcessing @ 0x1C0010C10
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003C086 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     LfsSetDurableLsn @ 0x1C0116A98 (LfsSetDurableLsn.c)
 */

void __fastcall NtfsDiskFlushContextWorkItemProcessing(__int64 a1)
{
  KIRQL v1; // al
  _QWORD *v2; // rbx
  KIRQL v3; // dl
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _OWORD *v7; // rax
  _BYTE *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  _BYTE v14[24]; // [rsp+30h] [rbp-28h] BYREF

  memset(v14, 0, sizeof(v14));
  if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x2000000) != 0 )
    McTemplateU0_EtwWriteTransfer(a1, &flush_c7181);
  while ( 1 )
  {
    v1 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    v2 = (_QWORD *)qword_1C00A4318;
    v3 = v1;
    if ( (__int64 *)qword_1C00A4318 == &qword_1C00A4318 )
    {
      v2 = 0LL;
      byte_1C00A4348 = 0;
    }
    else
    {
      v4 = *(_QWORD *)qword_1C00A4318;
      if ( *(_QWORD *)(*(_QWORD *)qword_1C00A4318 + 8LL) != qword_1C00A4318
        || (v5 = *(_QWORD **)(qword_1C00A4318 + 8), *v5 != qword_1C00A4318) )
      {
        __fastfail(3u);
      }
      *v5 = v4;
      *(_QWORD *)(v4 + 8) = v5;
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
    v10 = IoSetActivityIdThread();
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_START, *(_QWORD *)v14, v2, 5);
    v11 = v2[2];
    if ( v11 )
    {
      if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
      {
        v12 = *(_QWORD *)(v11 + 232);
        if ( v12 )
        {
          LfsSetDurableLsn(v12, v2[3]);
          v11 = v2[2];
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 284));
    }
    ExFreeToNPagedLookasideList(&NtfsDiskFlushContextLookasideList, v2);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v13, &WORKITEM_COMPLETE, *(_QWORD *)v14, v2, 5);
    IoClearActivityIdThread(v10);
  }
  if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x2000000) != 0 )
    McTemplateU0_EtwWriteTransfer(v6, &flush_c7209);
}
