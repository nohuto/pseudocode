/*
 * XREFs of IppFindAddressInScopeEx @ 0x1C00708B4
 * Callers:
 *     UdpSendMessages @ 0x1C002C6F0 (UdpSendMessages.c)
 *     IppFindNextHopAtDpc @ 0x1C0037010 (IppFindNextHopAtDpc.c)
 *     IppGetAllBestRouteParameters @ 0x1C003A280 (IppGetAllBestRouteParameters.c)
 *     IpNlpSetSessionInfo @ 0x1C0055CD0 (IpNlpSetSessionInfo.c)
 *     IppFindLocalAddress @ 0x1C0067010 (IppFindLocalAddress.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0067200 (IppProcessPhysicalInterfaceRequest.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C008C098 (IppGetInterfaceIndexFromSocketOption.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00AE3F0 (IppValidateSetAllLocalAddressParameters.c)
 *     IpNlpValidateLocalAddress @ 0x1C00C41C0 (IpNlpValidateLocalAddress.c)
 *     IpInvalidatePathCachedInformation @ 0x1C01745D8 (IpInvalidatePathCachedInformation.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C00715A0 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C008B108 (IppFindAddressOnInterfaceEx.c)
 */

__int64 __fastcall IppFindAddressInScopeEx(__int64 a1, unsigned int a2, __int64 a3)
{
  _QWORD *v5; // r12
  __int64 v6; // rbp
  _QWORD *v7; // r14
  int v8; // r15d
  _QWORD *v9; // rsi
  unsigned int v10; // eax
  KIRQL v11; // di
  __int64 AddressOnInterface; // rax
  bool v14; // zf
  KIRQL NewIrql; // [rsp+60h] [rbp+8h]

  v5 = 0LL;
  v6 = 0LL;
  NewIrql = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 144));
  v7 = *(_QWORD **)(a1 + 160);
  if ( v7 == (_QWORD *)(a1 + 160) )
    goto LABEL_12;
  v8 = a2 & 0xFFFFFFF;
  do
  {
    v9 = v7 - 22;
    if ( !v8 )
      goto LABEL_6;
    v10 = a2 >> 28;
    if ( a2 >> 28 <= 1 )
    {
      v14 = v8 == *((_DWORD *)v9 + 2);
LABEL_14:
      if ( !v14 )
        goto LABEL_8;
      goto LABEL_6;
    }
    if ( v10 < 0xE )
    {
      v14 = a2 == *((_DWORD *)v9 + v10 + 194);
      goto LABEL_14;
    }
LABEL_6:
    if ( *(_DWORD *)(v9[6] + 20LL) == 24 )
    {
      v5 = v7 - 22;
    }
    else
    {
      v11 = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v9 + 98);
      AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(v7 - 22, a3);
      _InterlockedDecrement((volatile signed __int32 *)v9 + 100);
      v6 = AddressOnInterface;
      KeLowerIrql(v11);
      if ( v6 )
        goto LABEL_12;
    }
LABEL_8:
    v7 = (_QWORD *)*v7;
  }
  while ( v7 != (_QWORD *)(a1 + 160) );
  if ( v5 )
    v6 = IppFindAddressOnInterfaceEx(v5, a3);
LABEL_12:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  KeLowerIrql(NewIrql);
  return v6;
}
