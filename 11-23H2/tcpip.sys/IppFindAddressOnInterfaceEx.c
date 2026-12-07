/*
 * XREFs of IppFindAddressOnInterfaceEx
 * Callers:
 *     IppConfigureIscsiAddress
 *     IppFindAddressInScopeEx
 *     IppFindAddressOnInterface
 *     IppFindLocalAddress
 *     IppFindMulticastAddressOnNextInterface
 *     IppValidateSetAllLocalAddressParameters
 *     TcpGetConnectionObject
 * Callees:
 *     IppFindAddressOnInterfaceExUnderLock
 *     RtlAcquireReadLock
 */

char *__fastcall IppFindAddressOnInterfaceEx(__int64 a1, char *a2)
{
  char *AddressOnInterface; // rax
  char *v5; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 392), &NewIrql);
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(a1, a2);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
  v5 = AddressOnInterface;
  KeLowerIrql(NewIrql);
  return v5;
}
