/*
 * XREFs of IppGetAllUnicastAddressesOnHost @ 0x1C0040E78
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C0042498 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00414B0 (IppEnumerateAdaptiveTableEntry.c)
 *     IppGetNextInterfaceOnCompartment @ 0x1C004155C (IppGetNextInterfaceOnCompartment.c)
 *     IppFreeFlatAddressSet @ 0x1C0042234 (IppFreeFlatAddressSet.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppGetAllUnicastAddressesOnHost(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  unsigned int v4; // esi
  __int64 v5; // rbp
  int v8; // r15d
  __int64 NextInterfaceOnCompartment; // rdi
  __int64 Pool2; // rbx
  __int64 v11; // rax
  __int64 *v12; // rax
  __int64 v13; // rax
  __int64 v14; // r10
  __int64 v15; // r10
  __int64 v17; // r8
  __int64 v18; // [rsp+28h] [rbp-80h] BYREF
  _DWORD *v19; // [rsp+30h] [rbp-78h]
  _OWORD v20[2]; // [rsp+38h] [rbp-70h] BYREF

  v4 = 0;
  v19 = a4;
  v5 = a2;
  a3[1] = a3;
  if ( !a2 )
    v5 = a1;
  *a3 = a3;
  v8 = 0;
  while ( 1 )
  {
    NextInterfaceOnCompartment = IppGetNextInterfaceOnCompartment(v5, 0LL);
    if ( NextInterfaceOnCompartment )
      break;
LABEL_17:
    if ( v5 == a1 )
    {
      *v19 = v8;
      return v4;
    }
    v5 = a1;
  }
  while ( 1 )
  {
    memset(v20, 0, sizeof(v20));
    Pool2 = 0LL;
    v18 = *(_QWORD *)(NextInterfaceOnCompartment + 16);
    RtlAcquireReadLock((PKSPIN_LOCK)(NextInterfaceOnCompartment + 392));
    v11 = *(unsigned int *)(NextInterfaceOnCompartment + 600);
    if ( (_DWORD)v11 )
      break;
LABEL_14:
    _InterlockedDecrement((volatile signed __int32 *)(NextInterfaceOnCompartment + 400));
    KeLowerIrql(0);
    IppDereferenceInterface((PVOID)NextInterfaceOnCompartment);
    NextInterfaceOnCompartment = IppGetNextInterfaceOnCompartment(v5, &v18);
    if ( Pool2 )
      qsort((void *)(Pool2 + 24), *(unsigned int *)(Pool2 + 16), 8uLL, QSortLocalAddrCompProc);
    if ( !NextInterfaceOnCompartment )
      goto LABEL_17;
  }
  Pool2 = ExAllocatePool2(64LL, 8 * v11 + 24, 1935765577LL);
  if ( Pool2 )
  {
    v12 = (__int64 *)a3[1];
    if ( (_QWORD *)*v12 != a3 )
      __fastfail(3u);
    *(_QWORD *)Pool2 = a3;
    *(_QWORD *)(Pool2 + 8) = v12;
    *v12 = Pool2;
    a3[1] = Pool2;
    while ( 1 )
    {
      v13 = IppEnumerateAdaptiveTableEntry(NextInterfaceOnCompartment + 608, v20);
      if ( !v13 )
        break;
      v14 = v13 - 72;
      if ( *(int *)(v13 - 72 + 104) >= 3 && (*(_BYTE *)(v14 + 56) & 1) == 0 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v14 + 32), 1LL);
        *(_QWORD *)(Pool2 + 8LL * (unsigned int)(*(_DWORD *)(Pool2 + 16))++ + 24) = v15;
      }
    }
    v8 += *(_DWORD *)(Pool2 + 16);
    goto LABEL_14;
  }
  _InterlockedDecrement((volatile signed __int32 *)(NextInterfaceOnCompartment + 400));
  v4 = -1073741670;
  KeLowerIrql(0);
  IppDereferenceInterface((PVOID)NextInterfaceOnCompartment);
  if ( byte_1C0219083 < 0 )
    McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v17, L"NLA set (IPNG)");
  IppFreeFlatAddressSet(a3);
  return v4;
}
