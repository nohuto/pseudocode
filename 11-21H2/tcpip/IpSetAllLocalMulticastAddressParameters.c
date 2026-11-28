/*
 * XREFs of IpSetAllLocalMulticastAddressParameters @ 0x1C017D3B0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00705A4 (IppDereferenceLocalMulticastAddress.c)
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C008D1F8 (IppFindOrCreateLocalMulticastAddress.c)
 *     IppFindInterfaceForThread @ 0x1C00AE964 (IppFindInterfaceForThread.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindMulticastAddressOnInterface @ 0x1C017DFA8 (IppFindMulticastAddressOnInterface.c)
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
  __int64 v16; // [rsp+80h] [rbp+20h] BYREF

  v1 = (_QWORD *)a1[2];
  v2 = *a1;
  LocalMulticastAddress = 0;
  v16 = 0LL;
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
      LocalMulticastAddress = IppFindOrCreateLocalMulticastAddress(
                                (__int64)(v1 + 1),
                                (__int64)InterfaceForThread,
                                (__int64)v8,
                                (__int64)&v16);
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
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"set session info context (IPNG)");
    return 3221225626LL;
  }
}
