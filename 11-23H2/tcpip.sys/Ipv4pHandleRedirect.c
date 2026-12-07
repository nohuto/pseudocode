/*
 * XREFs of Ipv4pHandleRedirect
 * Callers:
 *     Icmpv4ReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceNeighbor
 *     IppRedirectPath
 *     Ipv4AddressType
 *     LogIcmpReceiveDrop
 *     NetioAdvanceNetBuffer
 */

void __fastcall Ipv4pHandleRedirect(__int64 a1, __int64 a2)
{
  _LIST_ENTRY *v2; // r12
  _NET_BUFFER *v5; // rdi
  __int64 v6; // r15
  int v7; // ebp
  int v8; // edx
  int v9; // r9d
  const UCHAR *DataBuffer; // r14
  _LIST_ENTRY **v11; // rdi
  __int64 v12; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-78h] BYREF
  __int128 Storage; // [rsp+58h] [rbp-60h] BYREF
  int v15; // [rsp+68h] [rbp-50h]

  v2 = *(_LIST_ENTRY **)(a2 + 216);
  v5 = *(_NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL);
  Storage = 0LL;
  v15 = 0;
  v7 = 8;
  if ( !byte_1C02196D0 || (*(_BYTE *)(v6 + 408) & 0x10) != 0 )
  {
    v8 = -536854103;
    v9 = 28;
    goto LABEL_16;
  }
  NetioAdvanceNetBuffer(v5, 8u);
  *(_DWORD *)(a2 + 48) += 8;
  v7 = 0;
  if ( v5->DataLength < 0x14 )
  {
    v8 = -536854102;
    v9 = 6;
LABEL_16:
    v12 = *(_QWORD *)(a2 + 8);
    if ( *(int *)(v12 + 140) >= 0 )
    {
      *(_DWORD *)(v12 + 140) = -1073741285;
    }
    LogIcmpReceiveDrop(
      *(_QWORD *)(*(_QWORD *)v6 + 40LL),
      5,
      *(_BYTE *)(a1 + 1),
      v9,
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
      (__int64 *)a2,
      v7,
      v8);
    return;
  }
  DataBuffer = (const UCHAR *)NdisGetDataBuffer(v5, 0x14u, &Storage, 4u, 0);
  if ( Ipv4AddressType(DataBuffer + 16) != NlatUnicast || Ipv4AddressType((const UCHAR *)(a1 + 4)) != NlatUnicast )
  {
    v8 = -536854101;
    v9 = 31;
    goto LABEL_16;
  }
  v11 = IppRedirectPath(v2, *(_QWORD *)(a2 + 208), (_DWORD *)DataBuffer + 4, *(_DWORD **)(a2 + 24), (void *)(a1 + 4));
  if ( !v11 )
  {
    v8 = -536854100;
    v9 = 35;
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741670;
    goto LABEL_16;
  }
  if ( *(_DWORD *)(a1 + 4) != *((_DWORD *)DataBuffer + 4) )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 392), &LockHandle);
    while ( *(_DWORD *)(v6 + 400) )
    {
      ;
    }
    *((_BYTE *)v11 + 69) |= 2u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  IppDereferenceNeighbor((__int64)v11);
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
}
