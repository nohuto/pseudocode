/*
 * XREFs of IppFindAddressOnInterfaceEx @ 0x1C008B108
 * Callers:
 *     TcpGetConnectionObject @ 0x1C0052C60 (TcpGetConnectionObject.c)
 *     IppFindAddressInScopeEx @ 0x1C00708B4 (IppFindAddressInScopeEx.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00AE3F0 (IppValidateSetAllLocalAddressParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C00AE754 (IppGetAllLocalAddressParameters.c)
 *     IppFindAddressOnInterface @ 0x1C0170CA0 (IppFindAddressOnInterface.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C0175924 (IppFindMulticastAddressOnNextInterface.c)
 *     IppConfigureIscsiAddress @ 0x1C017D938 (IppConfigureIscsiAddress.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C00715A0 (IppFindAddressOnInterfaceExUnderLock.c)
 */

PVOID *__fastcall IppFindAddressOnInterfaceEx(__int64 a1, char *a2)
{
  KIRQL v4; // di
  PVOID *AddressOnInterface; // rax
  PVOID *v6; // rbx

  v4 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 392));
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock((__int64 *)a1, a2);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
  v6 = AddressOnInterface;
  KeLowerIrql(v4);
  return v6;
}
