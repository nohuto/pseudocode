/*
 * XREFs of IppGetAllLocalAddressParameters @ 0x1C00AE754
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C00AE690 (IpGetAllLocalUnicastAddressParameters.c)
 *     IpGetAllLocalAnycastAddressParameters @ 0x1C017D1E0 (IpGetAllLocalAnycastAddressParameters.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C017D220 (IpGetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppGetNextInterfaceForThread @ 0x1C006D650 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppGetAddressSet @ 0x1C006F66C (IppGetAddressSet.c)
 *     IppGetThreadCompartmentInfo @ 0x1C007048C (IppGetThreadCompartmentInfo.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C008B108 (IppFindAddressOnInterfaceEx.c)
 *     IppGetNextAddress @ 0x1C00A35D8 (IppGetNextAddress.c)
 *     IppFindInterfaceForThread @ 0x1C00AE964 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall IppGetAllLocalAddressParameters(__int64 *a1, int a2, void ***a3)
{
  char *v3; // rsi
  __int64 v5; // rax
  __int64 v7; // r15
  __int64 v8; // r8
  int v9; // ecx
  __int64 InterfaceForThread; // rax
  void *v11; // r14
  PVOID *AddressOnInterface; // rax
  void **v13; // rdi
  int v14; // ebx
  void *v15; // r14
  int v17; // ecx
  __int64 v18; // rax
  void *v19; // rdi
  volatile signed __int32 *NextInterfaceForThread; // rax
  volatile signed __int32 *v21; // rdi
  void **AddressSet; // rax
  volatile signed __int32 *v23; // rcx
  int NextAddress; // ebx
  void **v25; // rax
  volatile signed __int32 *v26; // rcx
  int v27; // ebx
  void **v28; // [rsp+20h] [rbp-30h] BYREF
  void ***v29; // [rsp+28h] [rbp-28h]
  __int128 v30; // [rsp+30h] [rbp-20h] BYREF
  __int64 v31; // [rsp+40h] [rbp-10h]

  v3 = (char *)a1[2];
  v28 = 0LL;
  v31 = 0LL;
  v5 = *a1;
  v30 = 0LL;
  v29 = a3;
  v7 = *(_QWORD *)(v5 + 32);
  IppGetThreadCompartmentInfo(v7, (__int64)&v30);
  v9 = *((_DWORD *)a1 + 8);
  if ( !v9 )
  {
    LOBYTE(v8) = 1;
    InterfaceForThread = IppFindInterfaceForThread(v7, &v30, v8);
    v11 = (void *)InterfaceForThread;
    if ( !InterfaceForThread )
      return 3221226021LL;
    AddressOnInterface = IppFindAddressOnInterfaceEx(InterfaceForThread, v3 + 8);
    v13 = AddressOnInterface;
    if ( AddressOnInterface )
    {
      if ( *((_DWORD *)AddressOnInterface + 6) == a2 )
      {
        v14 = 0;
      }
      else
      {
        v14 = -1073741275;
        IppDereferenceLocalAddress((__int64)AddressOnInterface);
        v13 = 0LL;
      }
    }
    else
    {
      v14 = -1073741275;
    }
    IppDereferenceInterface(v11);
    goto LABEL_7;
  }
  v17 = v9 - 1;
  if ( v17 )
  {
    if ( v17 != 1 )
      return 3221225485LL;
  }
  else
  {
    memset(v3, 0, *((unsigned int *)a1 + 6));
  }
  v18 = IppFindInterfaceForThread(v7, &v30, 0LL);
  v19 = (void *)v18;
  if ( !v18
    || (v15 = v3 + 8,
        v25 = (void **)IppGetAddressSet(v18, a2),
        v27 = IppGetNextAddress(v26, v3 + 8, v25, &v28),
        IppDereferenceInterface(v19),
        v27 < 0) )
  {
    while ( 1 )
    {
      NextInterfaceForThread = IppGetNextInterfaceForThread(v7, (__int64)&v30, v3);
      v21 = NextInterfaceForThread;
      if ( !NextInterfaceForThread )
        break;
      AddressSet = (void **)IppGetAddressSet((__int64)NextInterfaceForThread, a2);
      NextAddress = IppGetNextAddress(v23, 0LL, AddressSet, &v28);
      *(_QWORD *)v3 = *((_QWORD *)v21 + 2);
      IppDereferenceInterface((PVOID)v21);
      if ( NextAddress >= 0 )
      {
        v13 = v28;
        goto LABEL_8;
      }
    }
    v13 = v28;
    v14 = -2147483622;
LABEL_7:
    if ( v14 < 0 )
      return (unsigned int)v14;
LABEL_8:
    v15 = v3 + 8;
    goto LABEL_9;
  }
  v13 = v28;
LABEL_9:
  if ( *((_DWORD *)a1 + 8) )
  {
    *(_QWORD *)v3 = *((_QWORD *)v13[1] + 2);
    memmove(v15, *(const void **)v13[2], *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL));
  }
  *v29 = v13;
  return 0LL;
}
