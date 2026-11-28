/*
 * XREFs of RssTransferProcessor @ 0x1C026DBB4
 * Callers:
 *     RssRunLoadDistribution @ 0x1C026B010 (RssRunLoadDistribution.c)
 *     RssReclaimQueue @ 0x1C026CBA4 (RssReclaimQueue.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C013FA08 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     RssNotifyPrimaryAdapterChange @ 0x1C01C0F90 (RssNotifyPrimaryAdapterChange.c)
 *     RssQueueUpdateAdapterUnderLock @ 0x1C026B830 (RssQueueUpdateAdapterUnderLock.c)
 *     RssInitializeIndirectionTable @ 0x1C026C9A8 (RssInitializeIndirectionTable.c)
 */

void __fastcall RssTransferProcessor(WORD a1, BYTE a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // rbp
  int v6; // r13d
  char *v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // r9
  int v11; // edx
  __int64 v12; // r8
  int v13; // ecx
  unsigned int v14; // r13d
  char *v15; // r9
  unsigned __int8 v16; // cl
  unsigned __int8 i; // r8
  unsigned __int64 v18; // rcx
  unsigned __int8 j; // r9
  unsigned __int64 v20; // r11
  unsigned int v21; // ebp
  __int64 v22; // rax
  bool v23; // zf
  char v24; // al
  int LockArray_high; // ebx
  char ProcessorIndexFromNumber; // al
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-58h] BYREF
  int v28; // [rsp+44h] [rbp-54h]
  GUID v29; // [rsp+48h] [rbp-50h] BYREF

  v3 = a2;
  v4 = a1;
  LOBYTE(v6) = 0;
  v7 = (char *)RssProcessors + 64 * (a2 + (unsigned __int64)(unsigned int)RssGroupStartingIndex[a1]);
  v8 = *((_QWORD *)v7 + 3);
  ProcNumber.Group = a1;
  ProcNumber.Number = a2;
  ProcNumber.Reserved = 0;
  if ( v8 )
  {
    v6 = *(_DWORD *)(v8 + 124);
    v28 = v6;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 16));
    v9 = *(_QWORD *)(v8 + 104);
    --*(_BYTE *)(v8 + 160);
    *(_QWORD *)(v8 + 104) = v9 & ~(1LL << v3);
    *((_QWORD *)v7 + 3) = 0LL;
    if ( *(_BYTE *)(v8 + 160) )
    {
      v11 = *(unsigned __int8 *)(v8 + 162);
      v12 = *(_QWORD *)(v8 + 104);
      v13 = *(_DWORD *)(v8 + 152);
      v14 = v11 - 1;
      if ( v13 == 3 )
      {
        v15 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[v4];
        v12 &= *((_QWORD *)RssNumaNodeAffinity + 2 * *(unsigned __int16 *)&v15[64 * v3 + 36]);
        if ( !v12 )
        {
          v16 = 64;
          for ( i = 0; i < (unsigned __int8)v11; ++i )
          {
            v16 = *(_BYTE *)(i + v8 + 24);
            if ( *(_WORD *)&v15[64 * (unsigned __int64)v16 + 36] == *(_WORD *)&v15[64 * v3 + 36] )
              break;
          }
          v12 = 1LL << v16;
        }
      }
      else if ( v13 == 5 && (_BYTE)v3 == *(_BYTE *)(v8 + 163) && (_BYTE)v11 )
      {
        while ( 1 )
        {
          v18 = *(unsigned __int8 *)((unsigned __int8)v11 + v8 + 23);
          v10 = *(_QWORD *)(v8 + 104);
          if ( _bittest64(&v10, v18) )
            break;
          LOBYTE(v11) = v11 - 1;
          if ( !(_BYTE)v11 )
            goto LABEL_17;
        }
        *(_BYTE *)(v8 + 163) = v18;
      }
LABEL_17:
      for ( j = 0; j < (unsigned int)*(_WORD *)(v8 + 120); ++j )
      {
        if ( *(_BYTE *)(j + v8 + 168) == (_BYTE)v3 )
        {
          do
          {
            v14 = (v14 + 1) % *(unsigned __int8 *)(v8 + 162);
            v20 = *(unsigned __int8 *)(v14 + v8 + 24);
          }
          while ( !_bittest64(&v12, v20) );
          *(_BYTE *)(j + v8 + 168) = v20;
          *(_DWORD *)(v8 + 144) |= 4u;
        }
      }
      LOBYTE(v6) = v28;
    }
    else
    {
      *(_QWORD *)(v8 + 88) = 0LL;
      RssInitializeIndirectionTable(v8);
      *(_DWORD *)(v8 + 144) |= 4u;
    }
    RssQueueUpdateAdapterUnderLock(v8);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v8 + 16));
  }
  if ( a3 )
  {
    *((_QWORD *)v7 + 3) = a3;
    v21 = *(_DWORD *)(a3 + 124);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a3 + 16));
    v22 = *(_QWORD *)(a3 + 104);
    v23 = ++*(_BYTE *)(a3 + 160) == 1;
    *(_QWORD *)(a3 + 104) = v22 | (1LL << v3);
    if ( v23 )
    {
      RssInitializeIndirectionTable(a3);
      *(_DWORD *)(a3 + 144) |= 4u;
      RssQueueUpdateAdapterUnderLock(a3);
      v24 = 0;
    }
    else
    {
      v24 = 10;
    }
    v7[40] = v24;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a3 + 16));
  }
  else
  {
    *((_QWORD *)v7 + 3) = 0LL;
    v21 = 0;
    *(_QWORD *)v7 = 0LL;
    *((_QWORD *)v7 + 1) = 0LL;
    v7[38] = 0;
    v7[40] = 0;
  }
  if ( dword_1C02117B4 == 1 && (byte_1C0219087 & 4) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    *(_QWORD *)&v29.Data1 = &unk_1C0214664;
    *(_DWORD *)&v29.Data4[4] = 0;
    *(_DWORD *)v29.Data4 = v21;
    ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &RSS_PROCESSOR_ASSIGNMENT,
      &v29,
      v21,
      ProcessorIndexFromNumber,
      v6,
      LockArray_high);
  }
  RssNotifyPrimaryAdapterChange((__int64)&ProcNumber, v21);
}
