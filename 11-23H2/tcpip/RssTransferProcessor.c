/*
 * XREFs of RssTransferProcessor @ 0x1C0278938
 * Callers:
 *     RssRunLoadDistribution @ 0x1C0276010 (RssRunLoadDistribution.c)
 *     RssFindProcessorForAdapter @ 0x1C0276C7C (RssFindProcessorForAdapter.c)
 *     RssReclaimQueue @ 0x1C0277944 (RssReclaimQueue.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0156C34 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     RssNotifyPrimaryAdapterChange @ 0x1C01CA270 (RssNotifyPrimaryAdapterChange.c)
 *     RssInitializeIndirectionTable @ 0x1C0276F8C (RssInitializeIndirectionTable.c)
 *     RssQueueUpdateAdapterUnderLock @ 0x1C027789C (RssQueueUpdateAdapterUnderLock.c)
 */

void __fastcall RssTransferProcessor(ULONG BitNumber, __int64 a2)
{
  char *v3; // rdi
  __int64 v5; // rbx
  KSPIN_LOCK *v6; // r13
  __int64 v7; // rdx
  unsigned __int16 v8; // r14
  unsigned int v9; // r8d
  unsigned int i; // edx
  int v11; // r14d
  ULONG v12; // r15d
  unsigned int v13; // r14d
  unsigned int v14; // r13d
  ULONG v15; // r12d
  unsigned int v16; // ebx
  __int64 v17; // rdx
  char v18; // al
  char LockArray_high; // [rsp+30h] [rbp-68h]
  int v20; // [rsp+40h] [rbp-58h]
  GUID v21; // [rsp+48h] [rbp-50h] BYREF

  v3 = (char *)RssProcessorBlocks + 64 * (unsigned __int64)BitNumber;
  LOBYTE(v20) = 0;
  v5 = *((_QWORD *)v3 + 3);
  if ( v5 )
  {
    v6 = (KSPIN_LOCK *)(v5 + 16);
    v20 = *(_DWORD *)(v5 + 104);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 16));
    RtlClearBit((PRTL_BITMAP)(v5 + 40), BitNumber);
    --*(_DWORD *)(v5 + 56);
    *((_QWORD *)v3 + 3) = 0LL;
    if ( *(_DWORD *)(v5 + 56) )
    {
      RtlCopyBitMap((PRTL_BITMAP)(v5 + 40), &stru_1C0223DF0, 0);
      if ( *(_DWORD *)(v5 + 132) == 3 )
      {
        v8 = *((_WORD *)v3 + 18);
        RtlIntersectBitMaps(&stru_1C0223DF0, (char *)qword_1C0223750 + 16 * v8);
        if ( !RtlNumberOfSetBits(&stru_1C0223DF0) )
        {
          v9 = *(_DWORD *)(v5 + 32);
          for ( i = 0; i < v9; ++i )
          {
            if ( *((_WORD *)RssProcessorBlocks
                 + 32 * (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v5 + 24) + 4LL * i)
                 + 18) == v8 )
              break;
          }
          RtlSetBit(&stru_1C0223DF0, *(_DWORD *)(*(_QWORD *)(v5 + 24) + 4LL * i));
        }
      }
      if ( *(_DWORD *)(v5 + 132) == 5 && BitNumber == *(_DWORD *)(v5 + 144) )
      {
        v11 = *(_DWORD *)(v5 + 32);
        while ( v11 )
        {
          v12 = *(_DWORD *)(*(_QWORD *)(v5 + 24) + 4LL * (unsigned int)--v11);
          if ( RtlTestBit((PRTL_BITMAP)(v5 + 40), v12) )
          {
            *(_DWORD *)(v5 + 144) = v12;
            break;
          }
        }
      }
      v13 = 0;
      if ( *(_WORD *)(v5 + 72) )
      {
        v14 = 0;
        do
        {
          if ( *(_DWORD *)(*(_QWORD *)(v5 + 64) + 4LL * v13) == BitNumber )
          {
            do
            {
              v15 = *(_DWORD *)(*(_QWORD *)(v5 + 24) + 4LL * v14);
              v14 = (v14 + 1) % *(_DWORD *)(v5 + 32);
            }
            while ( !RtlTestBit(&stru_1C0223DF0, v15) );
            *(_DWORD *)(*(_QWORD *)(v5 + 64) + 4LL * v13) = v15;
            *(_DWORD *)(v5 + 124) |= 4u;
          }
          ++v13;
        }
        while ( v13 < *(unsigned __int16 *)(v5 + 72) );
        v6 = (KSPIN_LOCK *)(v5 + 16);
      }
    }
    else
    {
      *(_QWORD *)(v5 + 80) = 0LL;
      RssInitializeIndirectionTable(v5, v7);
      *(_DWORD *)(v5 + 124) |= 4u;
    }
    RssQueueUpdateAdapterUnderLock(v5);
    KeReleaseSpinLockFromDpcLevel(v6);
  }
  if ( a2 )
  {
    *((_QWORD *)v3 + 3) = a2;
    v16 = *(_DWORD *)(a2 + 104);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 16));
    ++*(_DWORD *)(a2 + 56);
    RtlSetBit((PRTL_BITMAP)(a2 + 40), BitNumber);
    if ( *(_DWORD *)(a2 + 56) == 1 )
    {
      RssInitializeIndirectionTable(a2, v17);
      *(_DWORD *)(a2 + 124) |= 4u;
      RssQueueUpdateAdapterUnderLock(a2);
      v18 = 0;
    }
    else
    {
      v18 = 10;
    }
    v3[40] = v18;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 16));
  }
  else
  {
    *((_QWORD *)v3 + 3) = 0LL;
    v16 = 0;
    *(_QWORD *)v3 = 0LL;
    *((_QWORD *)v3 + 1) = 0LL;
    v3[38] = 0;
    v3[40] = 0;
  }
  if ( dword_1C021B774 == 1 && (byte_1C0222707 & 4) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    *(_QWORD *)&v21.Data1 = (char *)&RssStartedModules + 1;
    *(_DWORD *)&v21.Data4[4] = 0;
    *(_DWORD *)v21.Data4 = v16;
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &RSS_PROCESSOR_ASSIGNMENT,
      &v21,
      v16,
      BitNumber,
      v20,
      LockArray_high);
  }
  RssNotifyPrimaryAdapterChange(BitNumber, v16);
}
