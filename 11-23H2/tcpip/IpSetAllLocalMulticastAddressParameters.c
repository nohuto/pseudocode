/*
 * XREFs of IpSetAllLocalMulticastAddressParameters @ 0x1C018B930
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C004D524 (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C007BA94 (IppFindOrCreateLocalMulticastAddress.c)
 *     IppFindInterfaceForThread @ 0x1C00AB55C (IppFindInterfaceForThread.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindMulticastAddressOnInterface @ 0x1C018C554 (IppFindMulticastAddressOnInterface.c)
 */

__int64 __fastcall IpSetAllLocalMulticastAddressParameters(__int64 *a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rax
  unsigned int LocalMulticastAddress; // edi
  __int64 v5; // rcx
  volatile signed __int32 *InterfaceForThread; // rsi
  _QWORD *v8; // rax
  __int64 v9; // r8
  int v10; // ecx
  _QWORD *MulticastAddressOnInterface; // rbx
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  int v13; // [rsp+38h] [rbp-28h]
  int v14; // [rsp+3Ch] [rbp-24h]
  _BYTE Event[32]; // [rsp+40h] [rbp-20h] BYREF

  v1 = (_QWORD *)a1[2];
  v2 = *a1;
  LocalMulticastAddress = 0;
  memset(Event, 0, sizeof(Event));
  v5 = *(_QWORD *)(v2 + 32);
  v14 = 0;
  InterfaceForThread = IppFindInterfaceForThread(v5, 0LL, 1, v1);
  if ( !InterfaceForThread )
    return 3221226021LL;
  KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
  *(_DWORD *)&Event[24] = 0;
  v14 = 0;
  v13 = 0;
  v12 = 1LL;
  v8 = (_QWORD *)ExAllocatePool3(64LL, 24LL, 1735290953LL, &v12, 1);
  if ( v8 )
  {
    *v8 = 0LL;
    v8[1] = Event;
    v8[2] = IpSetAllLocalMulticastAddressParametersComplete;
    v10 = *((_DWORD *)a1 + 12);
    if ( v10 == 1 )
    {
      LocalMulticastAddress = IppFindOrCreateLocalMulticastAddress((int)v1 + 8, (__int64)InterfaceForThread);
      if ( LocalMulticastAddress == 259 )
      {
        KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
        LocalMulticastAddress = *(_DWORD *)&Event[24];
      }
    }
    else if ( v10 == 3 )
    {
      MulticastAddressOnInterface = (_QWORD *)IppFindMulticastAddressOnInterface(InterfaceForThread, v1 + 1);
      IppDereferenceLocalMulticastAddress(MulticastAddressOnInterface);
      IppDereferenceLocalMulticastAddress(MulticastAddressOnInterface);
    }
    IppDereferenceInterface((PVOID)InterfaceForThread);
    return LocalMulticastAddress;
  }
  else
  {
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"set session info context (IPNG)");
    return 3221225626LL;
  }
}
