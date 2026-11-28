/*
 * XREFs of IppCreateLocalTemporaryAddress @ 0x1C0096CB0
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0019874 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0019DE8 (IppHandleAddressLifetimeTimeout.c)
 *     IppDadFailed @ 0x1C018BFE4 (IppDadFailed.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0091CC8 (IppFindOrCreateLocalAddress.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C00926A0 (IppFindAddressInAddressSetUnderLock.c)
 *     IppRefreshAddressLifetimes @ 0x1C0096008 (IppRefreshAddressLifetimes.c)
 *     IN6_IS_ADDR_ANYCAST @ 0x1C0097010 (IN6_IS_ADDR_ANYCAST.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

__int64 __fastcall IppCreateLocalTemporaryAddress(_QWORD *a1, __int64 a2, _DWORD *a3, __int64 a4, _QWORD *a5)
{
  __int64 v8; // rbp
  unsigned __int64 v9; // rbx
  int v10; // r8d
  unsigned int v11; // eax
  int v12; // edx
  __int64 v13; // rbx
  _BYTE *v14; // rdi
  __int64 AddressInAddressSetUnderLock; // rax
  unsigned int v16; // ebx
  unsigned int v17; // edi
  unsigned __int32 v19; // r14d
  IN6_ADDR a; // [rsp+70h] [rbp-58h] BYREF

  v8 = *(_QWORD *)(*(_QWORD *)a2 + 40LL);
  a = 0LL;
  v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppRefreshAddressLifetimes(v9, a3);
  v10 = *(_DWORD *)(v8 + 19784);
  if ( !v10 )
    return 3221226021LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 36LL) & 0x80u) == 0 )
    return 3221226021LL;
  v11 = *(_DWORD *)(v8 + 19800);
  if ( a3[44] <= v11 )
    return 3221226021LL;
  v12 = *(_DWORD *)(a2 + 580);
  if ( v12 && v10 != 2 && (int)v9 - v12 < *(_DWORD *)(v8 + 19792) - v11 )
    goto LABEL_9;
  *(_DWORD *)(a2 + 580) = v9;
  v13 = a2 + 572;
  v14 = (_BYTE *)(a2 + 572);
  do
  {
    while ( 1 )
    {
      if ( *(_DWORD *)(v8 + 19784) == 3 )
      {
        v19 = _byteswap_ulong(*(_DWORD *)(a2 + 584));
        if ( !v19 )
          SystemPrng(v13, 8LL);
        *(_DWORD *)(a2 + 584) = _byteswap_ulong(v19 + 1);
      }
      else if ( !(unsigned __int8)SystemPrng(v13, 8LL) )
      {
        return 3221225626LL;
      }
      *v14 &= ~2u;
LABEL_9:
      v13 = a2 + 572;
      *(_QWORD *)a.u.Byte = *a1;
      *(_QWORD *)&a.u.Word[4] = *(_QWORD *)(a2 + 572);
      v14 = (_BYTE *)(a2 + 572);
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(a2, (__int64)&a, 1);
      if ( !AddressInAddressSetUnderLock )
        break;
      IppDereferenceLocalAddress(AddressInAddressSetUnderLock);
    }
  }
  while ( IN6_IS_ADDR_ANYCAST(&a) );
  v16 = a3[43];
  v17 = a3[44];
  if ( v16 >= *(_DWORD *)(v8 + 19788) )
    v16 = *(_DWORD *)(v8 + 19788);
  if ( v17 >= *(_DWORD *)(v8 + 19792) )
    v17 = *(_DWORD *)(v8 + 19792);
  return IppFindOrCreateLocalAddress(
           v8,
           (__int64)&a,
           1u,
           a2,
           69,
           v17,
           v16,
           8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL),
           0,
           (__int64)a3,
           0,
           0LL,
           a5);
}
