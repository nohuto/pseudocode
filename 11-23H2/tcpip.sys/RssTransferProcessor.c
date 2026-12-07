/*
 * XREFs of RssTransferProcessor
 * Callers:
 *     RssFindProcessorForAdapter
 *     RssReclaimQueue
 *     RssRunLoadDistribution
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     RssInitializeIndirectionTable
 *     RssNotifyPrimaryAdapterChange
 *     RssQueueUpdateAdapterUnderLock
 */

void __fastcall RssTransferProcessor(ULONG BitNumber, __int64 a2)
{
  char *v3; // rdi
  __int64 v5; // rbx
  KSPIN_LOCK *v6; // r13
  unsigned __int16 v7; // r14
  unsigned int v8; // r8d
  unsigned int i; // edx
  int v10; // r14d
  ULONG v11; // r15d
  unsigned int v12; // r14d
  unsigned int v13; // r13d
  ULONG v14; // r12d
  unsigned int v15; // ebx
  char v16; // al
  char LockArray_high; // [rsp+30h] [rbp-68h]
  int v18; // [rsp+40h] [rbp-58h]
  GUID v19; // [rsp+48h] [rbp-50h] BYREF

  v3 = (char *)RssProcessorBlocks + 64 * (unsigned __int64)BitNumber;
  LOBYTE(v18) = 0;
  v5 = *((_QWORD *)v3 + 3);
  if ( v5 )
  {
    v6 = (KSPIN_LOCK *)(v5 + 16);
    v18 = *(_DWORD *)(v5 + 104);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 16));
    RtlClearBit((PRTL_BITMAP)(v5 + 40), BitNumber);
    --*(_DWORD *)(v5 + 56);
    *((_QWORD *)v3 + 3) = 0LL;
    if ( *(_DWORD *)(v5 + 56) )
    {
      RtlCopyBitMap((PRTL_BITMAP)(v5 + 40), &stru_1C0223DF0, 0);
      if ( *(_DWORD *)(v5 + 132) == 3 )
      {
        v7 = *((_WORD *)v3 + 18);
        RtlIntersectBitMaps((__int64)&stru_1C0223DF0, (__int64)qword_1C0223750 + 16 * v7);
        if ( !RtlNumberOfSetBits(&stru_1C0223DF0) )
        {
          v8 = *(_DWORD *)(v5 + 32);
          for ( i = 0; i < v8; ++i )
          {
            if ( *((_WORD *)RssProcessorBlocks
                 + 32 * (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v5 + 24) + 4LL * i)
                 + 18) == v7 )
            {
              break;
            }
          }
          RtlSetBit(&stru_1C0223DF0, *(_DWORD *)(*(_QWORD *)(v5 + 24) + 4LL * i));
        }
      }
      if ( *(_DWORD *)(v5 + 132) == 5 && BitNumber == *(_DWORD *)(v5 + 144) )
      {
        v10 = *(_DWORD *)(v5 + 32);
        while ( v10 )
        {
          v11 = *(_DWORD *)(*(_QWORD *)(v5 + 24) + 4LL * (unsigned int)--v10);
          if ( RtlTestBit((PRTL_BITMAP)(v5 + 40), v11) )
          {
            *(_DWORD *)(v5 + 144) = v11;
            break;
          }
        }
      }
      v12 = 0;
      if ( *(_WORD *)(v5 + 72) )
      {
        v13 = 0;
        do
        {
          if ( *(_DWORD *)(*(_QWORD *)(v5 + 64) + 4LL * v12) == BitNumber )
          {
            do
            {
              v14 = *(_DWORD *)(*(_QWORD *)(v5 + 24) + 4LL * v13);
              v13 = (v13 + 1) % *(_DWORD *)(v5 + 32);
            }
            while ( !RtlTestBit(&stru_1C0223DF0, v14) );
            *(_DWORD *)(*(_QWORD *)(v5 + 64) + 4LL * v12) = v14;
            *(_DWORD *)(v5 + 124) |= 4u;
          }
          ++v12;
        }
        while ( v12 < *(unsigned __int16 *)(v5 + 72) );
        v6 = (KSPIN_LOCK *)(v5 + 16);
      }
    }
    else
    {
      *(_QWORD *)(v5 + 80) = 0LL;
      RssInitializeIndirectionTable(v5);
      *(_DWORD *)(v5 + 124) |= 4u;
    }
    RssQueueUpdateAdapterUnderLock(v5);
    KeReleaseSpinLockFromDpcLevel(v6);
  }
  if ( a2 )
  {
    *((_QWORD *)v3 + 3) = a2;
    v15 = *(_DWORD *)(a2 + 104);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 16));
    ++*(_DWORD *)(a2 + 56);
    RtlSetBit((PRTL_BITMAP)(a2 + 40), BitNumber);
    if ( *(_DWORD *)(a2 + 56) == 1 )
    {
      RssInitializeIndirectionTable(a2);
      *(_DWORD *)(a2 + 124) |= 4u;
      RssQueueUpdateAdapterUnderLock(a2);
      v16 = 0;
    }
    else
    {
      v16 = 10;
    }
    v3[40] = v16;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 16));
  }
  else
  {
    *((_QWORD *)v3 + 3) = 0LL;
    v15 = 0;
    *(_QWORD *)v3 = 0LL;
    *((_QWORD *)v3 + 1) = 0LL;
    v3[38] = 0;
    v3[40] = 0;
  }
  if ( dword_1C021B774 == 1 && (unk_1C0222707 & 4) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    *(_QWORD *)&v19.Data1 = (char *)&RssStartedModules + 1;
    *(_DWORD *)&v19.Data4[4] = 0;
    *(_DWORD *)v19.Data4 = v15;
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &RSS_PROCESSOR_ASSIGNMENT,
      &v19,
      v15,
      BitNumber,
      v18,
      LockArray_high);
  }
  RssNotifyPrimaryAdapterChange(BitNumber, v15);
}
