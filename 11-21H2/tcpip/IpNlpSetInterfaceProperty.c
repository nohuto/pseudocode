/*
 * XREFs of IpNlpSetInterfaceProperty @ 0x1C00B3650
 * Callers:
 *     InetSetInterfacePropertyAf @ 0x1C00B35CC (InetSetInterfacePropertyAf.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppFindAddressInAddressSet @ 0x1C006F3E0 (IppFindAddressInAddressSet.c)
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     IppFindWolContext @ 0x1C0093B38 (IppFindWolContext.c)
 *     IppFindInterfaceByRequest @ 0x1C00AF930 (IppFindInterfaceByRequest.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpNlpSetInterfaceProperty(__int64 a1, int *a2)
{
  __int64 InterfaceByRequest; // rax
  _QWORD *v5; // r14
  unsigned int v6; // ebx
  __int64 v8; // rsi
  __int64 AddressInAddressSet; // rax
  __int64 v10; // rdi
  volatile signed __int32 *v11; // rcx
  __int64 *WolContext; // rax
  int v13; // eax
  _QWORD v14[3]; // [rsp+20h] [rbp-40h] BYREF
  int v15; // [rsp+38h] [rbp-28h]
  int v16; // [rsp+3Ch] [rbp-24h]
  int v17; // [rsp+40h] [rbp-20h]
  int v18; // [rsp+44h] [rbp-1Ch]
  __int64 v19; // [rsp+48h] [rbp-18h]
  int v20; // [rsp+50h] [rbp-10h]
  int v21; // [rsp+54h] [rbp-Ch]
  KIRQL NewIrql; // [rsp+90h] [rbp+30h] BYREF

  v14[0] = 0LL;
  v14[1] = 0LL;
  v18 = 0;
  v21 = 0;
  InterfaceByRequest = IppFindInterfaceByRequest(a1);
  v5 = (_QWORD *)InterfaceByRequest;
  if ( !InterfaceByRequest )
    return 3221226021LL;
  if ( *a2 == 16 )
  {
    v8 = *((_QWORD *)a2 + 1);
    *(_DWORD *)(v8 + 64) = 0;
    AddressInAddressSet = IppFindAddressInAddressSet(InterfaceByRequest, v8 + 4, 1u);
    v10 = AddressInAddressSet;
    if ( AddressInAddressSet )
    {
      v11 = (volatile signed __int32 *)(*(_QWORD *)(AddressInAddressSet + 8) + 392LL);
      NewIrql = 0;
      RtlAcquireReadLock(v11, &NewIrql);
      WolContext = IppFindWolContext(v10);
      if ( WolContext )
      {
        v13 = *((_DWORD *)WolContext + 4);
        if ( v13 )
          *(_DWORD *)(v8 + 64) = v13;
      }
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v10 + 8) + 400LL));
      KeLowerIrql(NewIrql);
    }
  }
  v14[2] = v5[14];
  v15 = *(_DWORD *)(a1 + 36);
  v16 = *a2;
  v17 = a2[1];
  v19 = *((_QWORD *)a2 + 1);
  v20 = a2[4];
  v6 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v5[15] + 24LL) + 16LL))(v14);
  IppDereferenceInterface(v5);
  return v6;
}
