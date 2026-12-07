/*
 * XREFs of IopSendMessageToTrackService
 * Callers:
 *     IopTrackLink
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     KeResetEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     LpcSendWaitReceivePort
 *     memmove
 *     ObfDereferenceObject
 */

NTSTATUS __fastcall IopSendMessageToTrackService(__int64 a1, _OWORD *a2, __int64 a3)
{
  int v6; // ebp
  KPROCESSOR_MODE PreviousMode; // si
  NTSTATUS result; // eax
  NTSTATUS v9; // eax
  NTSTATUS v10; // ebx
  char *Pool2; // rax
  __m256i *v12; // rbx
  unsigned int v13; // eax
  unsigned int v14; // eax
  size_t v15; // r8
  NTSTATUS v16; // eax
  unsigned __int64 v17; // [rsp+30h] [rbp-148h] BYREF
  _BYTE v18[40]; // [rsp+40h] [rbp-138h] BYREF
  int v19; // [rsp+68h] [rbp-110h]

  v6 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  while ( 1 )
  {
    if ( !IopLinkTrackingServiceObject )
    {
      if ( !*(_DWORD *)(IopLinkTrackingServiceEvent + 4) )
      {
        return STATUS_NO_TRACKING_SERVICE;
      }
      result = KeWaitForSingleObject(&IopLinkTrackingPortObject, Executive, PreviousMode, 0, 0LL);
      if ( result == STATUS_USER_APC || result == STATUS_ALERTED )
      {
        return result;
      }
      if ( IopLinkTrackingServiceObject )
      {
        KeSetEvent(&IopLinkTrackingPortObject, 0, 0);
      }
      else
      {
        IopLinkTrackingPacket.Parameter = &IopLinkTrackingPacket;
        IopLinkTrackingPacket.WorkerRoutine = (void (__fastcall *)(void *))IopConnectLinkTrackingPort;
        IopLinkTrackingPacket.List.Flink = 0LL;
        KeResetEvent(&stru_140C5DF00);
        ExQueueWorkItem(&IopLinkTrackingPacket, DelayedWorkQueue);
        v9 = KeWaitForSingleObject(&stru_140C5DF00, Executive, PreviousMode, 0, 0LL);
        v10 = v9;
        if ( v9 != STATUS_USER_APC && v9 != STATUS_ALERTED && dword_140C5DF18 < 0 )
        {
          v10 = dword_140C5DF18;
        }
        KeSetEvent(&IopLinkTrackingPortObject, 0, 0);
        if ( v10 )
        {
          return v10;
        }
      }
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0xB8uLL, '  oI');
    v12 = (__m256i *)Pool2;
    if ( !Pool2 )
    {
      break;
    }
    *((_QWORD *)Pool2 + 5) = 0LL;
    *((_OWORD *)Pool2 + 3) = *(_OWORD *)a1;
    *((_DWORD *)Pool2 + 16) = *(_DWORD *)(a1 + 16);
    *(_OWORD *)(Pool2 + 68) = *a2;
    *(_OWORD *)(Pool2 + 84) = a2[1];
    *(_OWORD *)(Pool2 + 100) = a2[2];
    *(_OWORD *)(Pool2 + 116) = a2[3];
    if ( *(_DWORD *)(a3 + 8) < 0x24u )
    {
      ExFreePoolWithTag(Pool2, 0);
      return STATUS_BUFFER_OVERFLOW;
    }
    *((_DWORD *)Pool2 + 33) = *(_DWORD *)(a3 + 12);
    *(_OWORD *)(Pool2 + 136) = *(_OWORD *)(a3 + 16);
    *(_OWORD *)(Pool2 + 152) = *(_OWORD *)(a3 + 32);
    v13 = *(_DWORD *)(a3 + 8);
    if ( v13 > 0x24 )
    {
      v14 = v13 - 36;
      v15 = 16LL;
      if ( v14 <= 0x10 )
      {
        v15 = v14;
      }
      memmove(&v12[5].m256i_u64[1], (const void *)(a3 + 48), v15);
    }
    v12->m256i_i64[0] = 12058768LL;
    v16 = LpcSendWaitReceivePort(
            (__int64)IopLinkTrackingServiceObject,
            0x20000,
            v12,
            (unsigned __int64)v18,
            &v17,
            0LL,
            256LL);
    v10 = v16;
    if ( v16 != STATUS_PORT_DISCONNECTED && v16 != STATUS_REQUEST_CANCELED
      || (v10 = KeWaitForSingleObject(&IopLinkTrackingPortObject, Executive, PreviousMode, 0, 0LL),
          ObfDereferenceObject(IopLinkTrackingServiceObject),
          IopLinkTrackingServiceObject = 0LL,
          KeSetEvent(&IopLinkTrackingPortObject, 0, 0),
          v6) )
    {
      if ( v10 >= 0 )
      {
        return v19;
      }
      return v10;
    }
    v6 = 1;
  }
  return STATUS_INSUFFICIENT_RESOURCES;
}
