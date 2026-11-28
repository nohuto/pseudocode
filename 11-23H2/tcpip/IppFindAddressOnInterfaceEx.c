/*
 * XREFs of IppFindAddressOnInterfaceEx @ 0x1C0087E20
 * Callers:
 *     IppFindLocalAddress @ 0x1C00497F0 (IppFindLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x1C00A2BE8 (IppFindAddressInScopeEx.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00AB2C0 (IppValidateSetAllLocalAddressParameters.c)
 *     TcpGetConnectionObject @ 0x1C00B15F0 (TcpGetConnectionObject.c)
 *     IppFindAddressOnInterface @ 0x1C017F270 (IppFindAddressOnInterface.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C0183FA4 (IppFindMulticastAddressOnNextInterface.c)
 *     IppConfigureIscsiAddress @ 0x1C018BEB4 (IppConfigureIscsiAddress.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047B20 (RtlAcquireReadLock.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0049F08 (IppFindAddressOnInterfaceExUnderLock.c)
 */

__int64 __fastcall IppFindAddressOnInterfaceEx(__int64 a1, char *a2)
{
  __int64 AddressOnInterface; // rax
  __int64 v5; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 392), &NewIrql);
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock((char *)a1, a2);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
  v5 = AddressOnInterface;
  KeLowerIrql(NewIrql);
  return v5;
}
