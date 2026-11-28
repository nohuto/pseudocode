/*
 * XREFs of IppCreateCompartment @ 0x1C00BACB8
 * Callers:
 *     IppFindOrCreateCompartmentById @ 0x1C0095638 (IppFindOrCreateCompartmentById.c)
 * Callees:
 *     IppInitializeIprLockedSet @ 0x1C00BA8CC (IppInitializeIprLockedSet.c)
 *     IppInitializePathSet @ 0x1C00BAED8 (IppInitializePathSet.c)
 *     IppInitializeEphemeralLoopbackAddressSet @ 0x1C00BB2DC (IppInitializeEphemeralLoopbackAddressSet.c)
 *     IppInitializeMfeSet @ 0x1C00BB36C (IppInitializeMfeSet.c)
 *     IppInitializeSpinLockedSet @ 0x1C00BB4F8 (IppInitializeSpinLockedSet.c)
 *     IppInitializeIpnLockedSet @ 0x1C00BB52C (IppInitializeIpnLockedSet.c)
 *     IppInitializeLockedList @ 0x1C00C19E8 (IppInitializeLockedList.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppUninitializePathSet @ 0x1C0178154 (IppUninitializePathSet.c)
 *     IppUninitializeIprLockedSet @ 0x1C017CD34 (IppUninitializeIprLockedSet.c)
 *     IppUninitializeMfeSet @ 0x1C018E150 (IppUninitializeMfeSet.c)
 */

char *__fastcall IppCreateCompartment(__int64 a1, int a2)
{
  __int64 Pool2; // rax
  __int64 v5; // r8
  char *v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r8
  PIO_WORKITEM WorkItem; // rax
  __int64 v11; // r8
  char v12; // cl
  char *result; // rax

  Pool2 = ExAllocatePool2(64LL, 1728LL, 1885555790LL);
  v6 = (char *)Pool2;
  if ( Pool2 )
  {
    v7 = Pool2 + 144;
    *(_DWORD *)(Pool2 + 24) = 1835233353;
    IppInitializeLockedList(Pool2 + 144);
    *(_DWORD *)(v7 + 40) = 0;
    if ( (int)IppInitializeIprLockedSet((__int64)(v6 + 192), *(unsigned __int16 *)(a1 + 46)) < 0 )
    {
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v8,
          L"compartment route set (IPNG)");
    }
    else
    {
      if ( (int)IppInitializeIpnLockedSet((PKSPIN_LOCK)v6 + 72) >= 0 )
      {
        *((_DWORD *)v6 + 168) = 0;
        if ( (int)((__int64 (*)(void))IppInitializeSpinLockedSet)() >= 0 )
        {
          if ( (int)IppInitializePathSet(v6 + 768, *(unsigned int *)(a1 + 19680)) >= 0 )
          {
            if ( (int)IppInitializePathSet(v6 + 1216, *(unsigned int *)(a1 + 19680)) >= 0 )
            {
              if ( (int)IppInitializeSpinLockedSet(v6 + 680) >= 0 && (int)IppInitializeMfeSet(v6 + 712) >= 0 )
              {
                if ( (int)IppInitializeEphemeralLoopbackAddressSet(v6 + 1664) >= 0 )
                {
                  if ( (int)NetioInitializeWorkQueue(v6 + 80, IppInterfaceDelayedWorker, 0LL, IppDeviceObject) < 0 )
                  {
                    if ( byte_1C0219083 < 0 )
                      McTemplateK0z_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCPIP_MEMORY_FAILURES,
                        v9,
                        L"compartment work queue (IPNG)");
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
                    if ( byte_1C0219083 < 0 )
                      McTemplateK0z_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCPIP_MEMORY_FAILURES,
                        v11,
                        L"compartment cleanup work item (IPNG)");
                    NetioShutdownWorkQueue(v6 + 80);
                  }
                  if ( !*((_QWORD *)v6 + 211) )
                    ExFreePoolWithTag(*((PVOID *)v6 + 210), 0);
                }
                IppUninitializeMfeSet(*((PVOID *)v6 + 89));
              }
              IppUninitializePathSet(v6 + 1216);
            }
            IppUninitializePathSet(v6 + 768);
          }
          *((_DWORD *)v6 + 168) = 0;
        }
        RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 592));
      }
      IppUninitializeIprLockedSet(v6 + 192);
    }
    ExFreePoolWithTag(v6, 0);
  }
  else if ( byte_1C0219083 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v5, L"compartment (IPNG)");
  }
  return 0LL;
}
