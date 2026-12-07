/*
 * XREFs of IppFindAddressInScopeEx
 * Callers:
 *     IpInvalidatePathCachedInformation
 *     IpNlpValidateLocalAddress
 *     IppFindNextHopAtDpc
 *     IppGetAllBestRouteParameters
 *     IppGetInterfaceIndexFromSocketOption
 *     IppProcessPhysicalInterfaceRequest
 *     IppValidateSetAllLocalAddressParameters
 *     UdpSendMessages
 * Callees:
 *     IppFindAddressOnInterfaceEx
 *     IppIsInterfaceInScope
 *     RtlAcquireReadLock
 */

char *__fastcall IppFindAddressInScopeEx(__int64 a1, unsigned int a2, char *a3)
{
  char *AddressOnInterface; // rdi
  __int64 v7; // r14
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  AddressOnInterface = 0LL;
  NewIrql = 0;
  v7 = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 144), &NewIrql);
  v8 = *(_QWORD **)(a1 + 160);
  if ( v8 != (_QWORD *)(a1 + 160) )
  {
    do
    {
      if ( IppIsInterfaceInScope((__int64)(v8 - 22), a2) )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v9 + 48) + 20LL) == 24 )
        {
          v7 = v9;
        }
        else
        {
          AddressOnInterface = IppFindAddressOnInterfaceEx(v9, a3);
          if ( AddressOnInterface )
          {
            goto LABEL_8;
          }
        }
      }
      v8 = (_QWORD *)*v8;
    }
    while ( v8 != (_QWORD *)(a1 + 160) );
    if ( v7 )
    {
      AddressOnInterface = IppFindAddressOnInterfaceEx(v7, a3);
    }
  }
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  KeLowerIrql(NewIrql);
  return AddressOnInterface;
}
