/*
 * XREFs of IppPreProcessSetInterfaceProperty @ 0x1C017FBB0
 * Callers:
 *     IpNlpSetInterfaceProperty @ 0x1C017E280 (IpNlpSetInterfaceProperty.c)
 * Callees:
 *     IppFindAddressInAddressSet @ 0x1C0047AA0 (IppFindAddressInAddressSet.c)
 *     RtlAcquireReadLock @ 0x1C0047B20 (RtlAcquireReadLock.c)
 *     IppFindWolContext @ 0x1C00A1EB8 (IppFindWolContext.c)
 */

void __fastcall IppPreProcessSetInterfaceProperty(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 AddressInAddressSet; // rax
  __int64 v4; // rbx
  volatile signed __int32 *v5; // rcx
  __int64 *WolContext; // rax
  int v7; // eax
  KIRQL NewIrql; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)a2 == 16 )
  {
    v2 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v2 + 64) = 0;
    AddressInAddressSet = IppFindAddressInAddressSet(a1, v2 + 4, 1u);
    v4 = AddressInAddressSet;
    if ( AddressInAddressSet )
    {
      v5 = (volatile signed __int32 *)(*(_QWORD *)(AddressInAddressSet + 8) + 392LL);
      NewIrql = 0;
      RtlAcquireReadLock(v5, &NewIrql);
      WolContext = IppFindWolContext(v4);
      if ( WolContext )
      {
        v7 = *((_DWORD *)WolContext + 4);
        if ( v7 )
          *(_DWORD *)(v2 + 64) = v7;
      }
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v4 + 8) + 400LL));
      KeLowerIrql(NewIrql);
    }
  }
}
