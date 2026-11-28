/*
 * XREFs of IppGetAllLocalAddressParameters @ 0x1C00AA610
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C00AA520 (IpGetAllLocalUnicastAddressParameters.c)
 *     IpGetAllLocalAnycastAddressParameters @ 0x1C018AA10 (IpGetAllLocalAnycastAddressParameters.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C018AA50 (IpGetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppIsCompartmentAccessibleByThread @ 0x1C0016B9C (IppIsCompartmentAccessibleByThread.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00476D8 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0049778 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppGetNextInterfaceForThread @ 0x1C004C9C0 (IppGetNextInterfaceForThread.c)
 *     IppGetAddressSet @ 0x1C004CBAC (IppGetAddressSet.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppGetThreadCompartmentInfo @ 0x1C004D650 (IppGetThreadCompartmentInfo.c)
 *     IppGetNextAddress @ 0x1C009B744 (IppGetNextAddress.c)
 *     IppFindInterfaceForThread @ 0x1C00AACDC (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall IppGetAllLocalAddressParameters(__int64 *a1, int a2, __int64 *a3)
{
  char *v3; // r14
  __int64 v5; // rax
  __int64 v7; // rbp
  int v8; // ecx
  KIRQL v9; // bl
  _QWORD *i; // rdx
  volatile signed __int32 *v11; // rdi
  KIRQL v12; // bl
  void *v13; // r15
  __int64 AddressOnInterface; // rax
  __int64 v15; // rsi
  int v16; // ebx
  int v18; // ecx
  __int64 InterfaceForThread; // rax
  _QWORD *v20; // rdi
  __int64 AddressSet; // rax
  volatile signed __int32 *v22; // rcx
  int NextAddress; // eax
  volatile signed __int32 *NextInterfaceForThread; // rax
  __int64 v25; // rax
  volatile signed __int32 *v26; // rcx
  __int64 v27; // [rsp+20h] [rbp-68h] BYREF
  __int64 *v28; // [rsp+28h] [rbp-60h]
  __int128 v29; // [rsp+30h] [rbp-58h] BYREF
  __int64 v30; // [rsp+40h] [rbp-48h]

  v3 = (char *)a1[2];
  v27 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v5 = *a1;
  v28 = a3;
  v7 = *(_QWORD *)(v5 + 32);
  IppGetThreadCompartmentInfo(v7, (__int64)&v29);
  v8 = *((_DWORD *)a1 + 8);
  if ( !v8 )
  {
    v9 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v7 + 19864));
    for ( i = *(_QWORD **)(v7 + 19880); i != (_QWORD *)(v7 + 19880); i = (_QWORD *)*i )
    {
      v11 = (volatile signed __int32 *)(i - 20);
      if ( *(_QWORD *)v3 == *(i - 18) )
      {
        _InterlockedIncrement(v11 + 38);
        goto LABEL_7;
      }
    }
    v11 = 0LL;
LABEL_7:
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 19872));
    KeLowerIrql(v9);
    if ( v11 )
    {
      if ( IppIsCompartmentAccessibleByThread(*(_QWORD *)v11, &v29, 1) )
      {
        v12 = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel(v11 + 98);
        v13 = v3 + 8;
        AddressOnInterface = IppFindAddressOnInterfaceExUnderLock((char *)v11, v3 + 8);
        _InterlockedDecrement(v11 + 100);
        v15 = AddressOnInterface;
        KeLowerIrql(v12);
        if ( v15 )
        {
          if ( *(_DWORD *)(v15 + 24) == a2 )
          {
            v16 = 0;
          }
          else
          {
            v16 = -1073741275;
            IppDereferenceLocalAddress(v15);
            v15 = 0LL;
          }
        }
        else
        {
          v16 = -1073741275;
        }
        IppDereferenceInterface((PVOID)v11);
        goto LABEL_13;
      }
      IppDereferenceInterface((PVOID)v11);
    }
    return 3221226021LL;
  }
  v18 = v8 - 1;
  if ( v18 )
  {
    if ( v18 != 1 )
      return 3221225485LL;
  }
  else
  {
    memset(v3, 0, *((unsigned int *)a1 + 6));
  }
  InterfaceForThread = IppFindInterfaceForThread(v7, &v29, 0LL, v3);
  v13 = v3 + 8;
  v20 = (_QWORD *)InterfaceForThread;
  if ( !InterfaceForThread )
    goto LABEL_26;
  AddressSet = IppGetAddressSet(InterfaceForThread, a2);
  NextAddress = IppGetNextAddress(v22, v3 + 8, AddressSet, &v27);
  while ( 1 )
  {
    v16 = NextAddress;
    IppDereferenceInterface(v20);
    if ( v16 >= 0 )
      break;
LABEL_26:
    NextInterfaceForThread = IppGetNextInterfaceForThread(v7, (__int64)&v29, v3);
    v20 = NextInterfaceForThread;
    if ( !NextInterfaceForThread )
    {
      v16 = -2147483622;
      break;
    }
    v25 = IppGetAddressSet((__int64)NextInterfaceForThread, a2);
    NextAddress = IppGetNextAddress(v26, 0LL, v25, &v27);
    *(_QWORD *)v3 = v20[2];
  }
  v15 = v27;
LABEL_13:
  if ( v16 < 0 )
    return (unsigned int)v16;
  if ( *((_DWORD *)a1 + 8) )
  {
    *(_QWORD *)v3 = *(_QWORD *)(*(_QWORD *)(v15 + 8) + 16LL);
    memmove(v13, **(const void ***)(v15 + 16), *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL));
  }
  *v28 = v15;
  return 0LL;
}
