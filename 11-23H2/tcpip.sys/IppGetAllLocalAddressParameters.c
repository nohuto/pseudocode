/*
 * XREFs of IppGetAllLocalAddressParameters
 * Callers:
 *     IpGetAllLocalAnycastAddressParameters
 *     IpGetAllLocalMulticastAddressParameters
 *     IpGetAllLocalUnicastAddressParameters
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppFindAddressOnInterfaceExUnderLock
 *     IppFindInterfaceForThread
 *     IppGetAddressSet
 *     IppGetNextAddress
 *     IppGetNextInterfaceForThread
 *     IppGetThreadCompartmentInfo
 *     IppIsCompartmentAccessibleByThread
 *     memmove
 *     memset
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall IppGetAllLocalAddressParameters(__int64 *a1, int a2, void ***a3)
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
  char *AddressOnInterface; // rax
  void **v15; // rsi
  int v16; // ebx
  int v18; // ecx
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v20; // rdi
  void **AddressSet; // rax
  volatile signed __int32 *v22; // rcx
  int NextAddress; // eax
  volatile signed __int32 *NextInterfaceForThread; // rax
  void **v25; // rax
  volatile signed __int32 *v26; // rcx
  void **v27; // [rsp+20h] [rbp-68h] BYREF
  void ***v28; // [rsp+28h] [rbp-60h]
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
        AddressOnInterface = IppFindAddressOnInterfaceExUnderLock((__int64)v11, v3 + 8);
        _InterlockedDecrement(v11 + 100);
        v15 = (void **)AddressOnInterface;
        KeLowerIrql(v12);
        if ( v15 )
        {
          if ( *((_DWORD *)v15 + 6) == a2 )
          {
            v16 = 0;
          }
          else
          {
            v16 = -1073741275;
            IppDereferenceLocalAddress((__int64)v15);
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
    {
      return 3221225485LL;
    }
  }
  else
  {
    memset(v3, 0, *((unsigned int *)a1 + 6));
  }
  InterfaceForThread = IppFindInterfaceForThread(v7, &v29, 0, v3);
  v13 = v3 + 8;
  v20 = InterfaceForThread;
  if ( !InterfaceForThread )
  {
    goto LABEL_26;
  }
  AddressSet = (void **)IppGetAddressSet((__int64)InterfaceForThread, a2);
  NextAddress = IppGetNextAddress(v22, v3 + 8, AddressSet, &v27);
  while ( 1 )
  {
    v16 = NextAddress;
    IppDereferenceInterface((PVOID)v20);
    if ( v16 >= 0 )
    {
      break;
    }
LABEL_26:
    NextInterfaceForThread = IppGetNextInterfaceForThread(v7, (__int64)&v29, v3);
    v20 = NextInterfaceForThread;
    if ( !NextInterfaceForThread )
    {
      v16 = -2147483622;
      break;
    }
    v25 = (void **)IppGetAddressSet((__int64)NextInterfaceForThread, a2);
    NextAddress = IppGetNextAddress(v26, 0LL, v25, &v27);
    *(_QWORD *)v3 = *((_QWORD *)v20 + 2);
  }
  v15 = v27;
LABEL_13:
  if ( v16 < 0 )
  {
    return (unsigned int)v16;
  }
  if ( *((_DWORD *)a1 + 8) )
  {
    *(_QWORD *)v3 = *((_QWORD *)v15[1] + 2);
    memmove(v13, *(const void **)v15[2], *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL));
  }
  *v28 = v15;
  return 0LL;
}
