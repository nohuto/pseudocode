/*
 * XREFs of IppValidateSetAllLocalAddressParameters @ 0x1C00AE3F0
 * Callers:
 *     IppSetAllLocalAddressParameters @ 0x1C00AE02C (IppSetAllLocalAddressParameters.c)
 * Callees:
 *     IppGetScopeId @ 0x1C0067678 (IppGetScopeId.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x1C00708B4 (IppFindAddressInScopeEx.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C008B108 (IppFindAddressOnInterfaceEx.c)
 *     IppCreateLocalAddress @ 0x1C008E1B8 (IppCreateLocalAddress.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C008EB14 (INET_IS_ADDR_LOOPBACK.c)
 *     CreateBroadcastAddress @ 0x1C00A6E18 (CreateBroadcastAddress.c)
 *     IppFindInterfaceForThread @ 0x1C00AE964 (IppFindInterfaceForThread.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppValidateSetAllLocalAddressParameters(
        __int64 a1,
        int a2,
        volatile signed __int32 *InterfaceForThread)
{
  unsigned int *v3; // rdi
  __int64 v4; // r15
  unsigned int v5; // ebx
  __int64 v9; // rbp
  const IN6_ADDR *v10; // r12
  __int64 v11; // r8
  int v12; // edx
  unsigned int v13; // r9d
  _BYTE *AddressOnInterface; // rcx
  int v15; // eax
  __int64 v17; // rax
  unsigned int v18; // ecx
  unsigned int v19; // r15d
  unsigned int v20; // r9d
  __int64 v21; // r10
  __int64 AddressInScope; // rax
  int v23; // edx
  unsigned int v24; // ecx
  int v25; // ecx
  char v26; // r8
  char v27; // [rsp+A0h] [rbp+8h]
  int Buf2; // [rsp+B8h] [rbp+20h] BYREF

  v3 = (unsigned int *)&IpDefaultLocalUnicastAddressRw;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( *(_DWORD *)(a1 + 48) == 4 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v10 = (const IN6_ADDR *)(v4 + 8);
  if ( (*(unsigned int (__fastcall **)(__int64))(v9 + 176))(v4 + 8) != 1 )
    return 3221225485LL;
  if ( a2 == 1 && *(_DWORD *)(a1 + 40) )
  {
    v3 = *(unsigned int **)(a1 + 32);
    if ( v3[1] < *v3 )
      return 3221225485LL;
    v11 = v3[3];
    v12 = v3[2];
    if ( (v12 != 16) != ((_DWORD)v11 != 16) )
      return 3221225485LL;
    if ( v12 > 16 )
      return 3221225485LL;
    if ( (int)v11 > 16 )
      return 3221225485LL;
    v13 = *((unsigned __int8 *)v3 + 16);
    if ( (_BYTE)v13 != 0xFF && v13 > 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL) )
      return 3221225485LL;
    if ( v12 == 4 && (_DWORD)v11 == 5 )
      return 3221225485LL;
  }
  if ( InterfaceForThread )
  {
    v27 = 0;
  }
  else
  {
    LOBYTE(v11) = 1;
    InterfaceForThread = (volatile signed __int32 *)IppFindInterfaceForThread(v9, 0LL, v11);
    if ( !InterfaceForThread )
      return 3221226021LL;
    v27 = 1;
  }
  AddressOnInterface = IppFindAddressOnInterfaceEx((__int64)InterfaceForThread, (char *)(v4 + 8));
  v15 = *(_DWORD *)(a1 + 48);
  if ( AddressOnInterface )
  {
    if ( v15 != 1 && *((_DWORD *)AddressOnInterface + 6) == a2 )
    {
      if ( (AddressOnInterface[56] & 0x40) != 0 )
      {
        v5 = -1073741790;
        goto LABEL_20;
      }
      goto LABEL_19;
    }
LABEL_46:
    IppDereferenceLocalAddress((__int64)AddressOnInterface);
    v5 = -1073741270;
    goto LABEL_20;
  }
  if ( (unsigned int)(v15 - 1) > 1
    || (Buf2 = 0, a2 == 1)
    && (v17 = *(_QWORD *)(v9 + 16), *(_WORD *)(v17 + 4) == 2)
    && (v18 = *((unsigned __int8 *)v3 + 16), (_BYTE)v18 != 0xFF)
    && (v19 = *(unsigned __int16 *)(v17 + 6), v18 != 8 * v19)
    && (CreateBroadcastAddress((__int64)v10, v18, 4u, *((_BYTE *)InterfaceForThread + 409) >> 7, &Buf2),
        !memcmp(v10, &Buf2, v19))
    || (IppGetScopeId((__int64)InterfaceForThread, (__int64)v10),
        INET_IS_ADDR_LOOPBACK(*(_WORD *)(*(_QWORD *)(*(_QWORD *)InterfaceForThread + 40LL) + 28LL), v10))
    && (v20 & 0xFFFFFFF) != *(_DWORD *)(v21 + 28) )
  {
    v5 = -1073741811;
    goto LABEL_20;
  }
  AddressInScope = IppFindAddressInScopeEx(v21, v20, (__int64)v10);
  if ( AddressInScope )
  {
    AddressOnInterface = (_BYTE *)AddressInScope;
    goto LABEL_46;
  }
  if ( *((_BYTE *)v3 + 16) == 0xFF )
    v23 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  else
    v23 = *((unsigned __int8 *)v3 + 16);
  v24 = v3[2];
  if ( v24 == 16 )
    LOBYTE(v25) = 17;
  else
    v25 = v3[3] | (16 * v24);
  v26 = 0;
  if ( *((_BYTE *)v3 + 25) != 0xFF )
    v26 = *((_BYTE *)v3 + 25);
  AddressOnInterface = IppCreateLocalAddress(v9, v10, a2, InterfaceForThread, v25, *v3, v3[1], v23, 0LL, 1, v26);
  if ( !AddressOnInterface )
  {
    v5 = -1073741670;
    goto LABEL_20;
  }
LABEL_19:
  *(_QWORD *)(a1 + 56) = AddressOnInterface;
LABEL_20:
  if ( v27 )
    IppDereferenceInterface((PVOID)InterfaceForThread);
  return v5;
}
