/*
 * XREFs of IppCreateCompartment
 * Callers:
 *     IppFindOrCreateCompartmentById
 * Callees:
 *     IppInitializeEphemeralLoopbackAddressSet
 *     IppInitializeIpnLockedSet
 *     IppInitializeIprLockedSet
 *     IppInitializeLockedList
 *     IppInitializeMfeSet
 *     IppInitializePathSet
 *     IppInitializeSpinLockedSet
 *     IppUninitializeIprLockedSet
 *     IppUninitializeMfeSet
 *     IppUninitializePathSet
 *     McTemplateK0z_EtwWriteTransfer
 */

char *__fastcall IppCreateCompartment(__int64 a1, int a2)
{
  char *Pool2; // rax
  __int64 v5; // r8
  char *v6; // rdi
  char *v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r8
  PIO_WORKITEM WorkItem; // rax
  __int64 v11; // r8
  char v12; // cl
  char *result; // rax

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x6C0uLL, 'pcLN');
  v6 = Pool2;
  if ( Pool2 )
  {
    v7 = Pool2 + 144;
    *((_DWORD *)Pool2 + 6) = 1835233353;
    IppInitializeLockedList((__int64)(Pool2 + 144));
    *((_DWORD *)v7 + 10) = 0;
    if ( (int)IppInitializeIprLockedSet((__int64)(v6 + 192), *(unsigned __int16 *)(a1 + 46)) < 0 )
    {
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v8,
          L"compartment route set (IPNG)");
      }
    }
    else
    {
      if ( (int)IppInitializeIpnLockedSet((PKSPIN_LOCK)v6 + 72, *(_DWORD *)(a1 + 19676)) >= 0 )
      {
        *((_DWORD *)v6 + 168) = 0;
        if ( (int)IppInitializeSpinLockedSet((__int64)(v6 + 640)) >= 0 )
        {
          if ( (int)IppInitializePathSet((__int64)(v6 + 768), *(_DWORD *)(a1 + 19680)) >= 0 )
          {
            if ( (int)IppInitializePathSet((__int64)(v6 + 1216), *(_DWORD *)(a1 + 19680)) >= 0 )
            {
              if ( (int)IppInitializeSpinLockedSet((__int64)(v6 + 680)) >= 0
                && (int)IppInitializeMfeSet((_QWORD *)v6 + 89) >= 0 )
              {
                if ( (int)IppInitializeEphemeralLoopbackAddressSet((__int64)(v6 + 1664)) >= 0 )
                {
                  if ( (int)NetioInitializeWorkQueue(
                              (__int64)(v6 + 80),
                              (__int64)IppInterfaceDelayedWorker,
                              0LL,
                              (__int64)IppDeviceObject) < 0 )
                  {
                    if ( unk_1C0222703 < 0 )
                    {
                      McTemplateK0z_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCPIP_MEMORY_FAILURES,
                        v9,
                        L"compartment work queue (IPNG)");
                    }
                  }
                  else
                  {
                    WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
                    *((_QWORD *)v6 + 16) = WorkItem;
                    if ( WorkItem )
                    {
                      *(_DWORD *)v6 = a2;
                      *((_DWORD *)v6 + 17) = *(_DWORD *)(a1 + 19708);
                      v6[64] = 64;
                      *((_DWORD *)v6 + 18) = 0;
                      v12 = 8 * (*(_BYTE *)(a1 + 19718) & 1 | 8);
                      v6[64] = v12;
                      v6[64] = v12 | (16 * (*(_BYTE *)(a1 + 19719) & 1));
                      v6[65] = *(_BYTE *)(a1 + 19672);
                      result = v6;
                      *((_DWORD *)v6 + 7) = 0;
                      *((_QWORD *)v6 + 5) = a1;
                      *((_QWORD *)v6 + 17) = 0LL;
                      *((_DWORD *)v6 + 8) = 1;
                      return result;
                    }
                    if ( unk_1C0222703 < 0 )
                    {
                      McTemplateK0z_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCPIP_MEMORY_FAILURES,
                        v11,
                        L"compartment cleanup work item (IPNG)");
                    }
                    NetioShutdownWorkQueue((__int64)(v6 + 80));
                  }
                  if ( !*((_QWORD *)v6 + 211) )
                  {
                    ExFreePoolWithTag(*((PVOID *)v6 + 210), 0);
                  }
                }
                IppUninitializeMfeSet(*((PVOID **)v6 + 89));
              }
              IppUninitializePathSet((__int64)(v6 + 1216));
            }
            IppUninitializePathSet((__int64)(v6 + 768));
          }
          *((_DWORD *)v6 + 168) = 0;
        }
        RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 592));
      }
      IppUninitializeIprLockedSet((__int64)(v6 + 192));
    }
    ExFreePoolWithTag(v6, 0);
  }
  else if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v5, L"compartment (IPNG)");
  }
  return 0LL;
}
