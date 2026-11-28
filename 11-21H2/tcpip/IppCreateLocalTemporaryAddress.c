/*
 * XREFs of IppCreateLocalTemporaryAddress @ 0x1C009D46C
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0007300 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0007878 (IppHandleAddressLifetimeTimeout.c)
 *     IppDadFailed @ 0x1C017DA68 (IppDadFailed.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C006F460 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C009A38C (IppFindOrCreateLocalAddress.c)
 *     IppRefreshAddressLifetimes @ 0x1C009D3E4 (IppRefreshAddressLifetimes.c)
 *     IN6_IS_ADDR_ANYCAST @ 0x1C009D664 (IN6_IS_ADDR_ANYCAST.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

__int64 __fastcall IppCreateLocalTemporaryAddress(_QWORD *a1, __int64 *a2, _DWORD *a3, __int64 a4, PVOID **a5)
{
  __int64 v8; // rbp
  unsigned __int64 v9; // rbx
  int v10; // r8d
  unsigned int v11; // eax
  int v12; // edx
  char *v13; // rbx
  PVOID *AddressInAddressSetUnderLock; // rax
  unsigned int v15; // ebx
  unsigned int v16; // edi
  unsigned __int32 v18; // edi
  IN6_ADDR a; // [rsp+70h] [rbp-48h] BYREF

  v8 = *(_QWORD *)(*a2 + 40);
  a = 0LL;
  v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppRefreshAddressLifetimes(v9, a3);
  v10 = *(_DWORD *)(v8 + 19784);
  if ( !v10 )
    return 3221226021LL;
  if ( (*(_DWORD *)(a2[6] + 36) & 0x80u) == 0 )
    return 3221226021LL;
  v11 = *(_DWORD *)(v8 + 19800);
  if ( a3[37] <= v11 )
    return 3221226021LL;
  v12 = *((_DWORD *)a2 + 145);
  if ( v12 && v10 != 2 && (int)v9 - v12 < *(_DWORD *)(v8 + 19792) - v11 )
    goto LABEL_9;
  *((_DWORD *)a2 + 145) = v9;
  v13 = (char *)a2 + 572;
  do
  {
    while ( 1 )
    {
      if ( *(_DWORD *)(v8 + 19784) == 3 )
      {
        v18 = _byteswap_ulong(*((_DWORD *)a2 + 146));
        if ( !v18 )
          SystemPrng(v13, 8LL);
        *((_DWORD *)a2 + 146) = _byteswap_ulong(v18 + 1);
      }
      else if ( !(unsigned __int8)SystemPrng(v13, 8LL) )
      {
        return 3221225626LL;
      }
      *((_BYTE *)a2 + 572) &= ~2u;
LABEL_9:
      v13 = (char *)a2 + 572;
      *(_QWORD *)a.u.Byte = *a1;
      *(_QWORD *)&a.u.Word[4] = *(__int64 *)((char *)a2 + 572);
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(a2, (char *)&a, 1);
      if ( !AddressInAddressSetUnderLock )
        break;
      IppDereferenceLocalAddress((__int64)AddressInAddressSetUnderLock);
    }
  }
  while ( IN6_IS_ADDR_ANYCAST(&a) );
  v15 = a3[36];
  v16 = a3[37];
  if ( v15 >= *(_DWORD *)(v8 + 19788) )
    v15 = *(_DWORD *)(v8 + 19788);
  if ( v16 >= *(_DWORD *)(v8 + 19792) )
    v16 = *(_DWORD *)(v8 + 19792);
  return IppFindOrCreateLocalAddress(
           v8,
           (char *)&a,
           1,
           (volatile signed __int32 *)a2,
           69,
           v16,
           v15,
           8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL),
           0,
           (__int64)a3,
           0,
           0LL,
           a5);
}
