/*
 * XREFs of IppFindAddressInScopeEx @ 0x1C00A2468
 * Callers:
 *     UdpSendMessages @ 0x1C0037510 (UdpSendMessages.c)
 *     IppFindNextHopAtDpc @ 0x1C0043AF0 (IppFindNextHopAtDpc.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0049ED8 (IppProcessPhysicalInterfaceRequest.c)
 *     IppGetAllBestRouteParameters @ 0x1C0073CAC (IppGetAllBestRouteParameters.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C0086EE8 (IppGetInterfaceIndexFromSocketOption.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00AAA40 (IppValidateSetAllLocalAddressParameters.c)
 *     IpNlpValidateLocalAddress @ 0x1C00CFFE0 (IpNlpValidateLocalAddress.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0182408 (IpInvalidatePathCachedInformation.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C0087480 (IppFindAddressOnInterfaceEx.c)
 *     IppIsInterfaceInScope @ 0x1C00A2538 (IppIsInterfaceInScope.c)
 */

__int64 __fastcall IppFindAddressInScopeEx(__int64 a1, unsigned int a2, char *a3)
{
  __int64 AddressOnInterface; // rdi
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
      if ( (unsigned __int8)IppIsInterfaceInScope(v8 - 22, a2) )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v9 + 48) + 20LL) == 24 )
        {
          v7 = v9;
        }
        else
        {
          AddressOnInterface = IppFindAddressOnInterfaceEx(v9, a3);
          if ( AddressOnInterface )
            goto LABEL_8;
        }
      }
      v8 = (_QWORD *)*v8;
    }
    while ( v8 != (_QWORD *)(a1 + 160) );
    if ( v7 )
      AddressOnInterface = IppFindAddressOnInterfaceEx(v7, a3);
  }
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  KeLowerIrql(NewIrql);
  return AddressOnInterface;
}
