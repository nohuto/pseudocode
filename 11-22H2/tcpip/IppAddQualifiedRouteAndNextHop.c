/*
 * XREFs of IppAddQualifiedRouteAndNextHop @ 0x1C01829E0
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0043AF0 (IppFindNextHopAtDpc.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppCompareRoutes @ 0x1C00852DC (IppCompareRoutes.c)
 *     IppGetRouteKeyUnderLock @ 0x1C00B4504 (IppGetRouteKeyUnderLock.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppAddQualifiedRouteAndNextHop(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5)
{
  __int64 v5; // rax
  __int64 Pool2; // rax
  __int64 v11; // r8
  _QWORD *v12; // rbx
  __int64 *v14; // rsi
  __int64 *v15; // rdi
  int v16; // eax
  __int64 *v17; // rcx
  __int64 **v18; // rax

  v5 = *(unsigned int *)(a1 + 40);
  if ( (unsigned int)v5 < 0xA )
  {
    v12 = (_QWORD *)(a1 + 120 * (v5 + 1));
    memset(v12, 0, 0x78uLL);
    goto LABEL_8;
  }
  Pool2 = ExAllocatePool2(64LL, 120LL, 1735290953LL);
  v12 = (_QWORD *)Pool2;
  if ( Pool2 )
  {
    *(_BYTE *)(Pool2 + 40) |= 1u;
LABEL_8:
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 32));
    v12[2] = a2;
    IppGetRouteKeyUnderLock(a2, (__int64)(v12 + 6));
    if ( *(_DWORD *)a3 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a3 + 32), 1);
    }
    else if ( *(_DWORD *)a3 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a3 + 4));
    }
    v14 = (__int64 *)(a1 + 24);
    *((_DWORD *)v12 + 9) = a5;
    v12[3] = a3;
    *((_DWORD *)v12 + 8) = a4;
    v15 = *(__int64 **)(a1 + 24);
    if ( v15 == (__int64 *)(a1 + 24) )
      goto LABEL_18;
    while ( 1 )
    {
      v16 = IppCompareRoutes(a2, a4, a5, v15[2], *((_DWORD *)v15 + 8), *((_DWORD *)v15 + 9), 0LL);
      v17 = (__int64 *)*v15;
      if ( v16 > 0 )
        break;
      v15 = (__int64 *)*v15;
      if ( v17 == v14 )
        goto LABEL_18;
    }
    if ( (__int64 *)v17[1] != v15 )
LABEL_19:
      __fastfail(3u);
    *v12 = v17;
    v12[1] = v15;
    v17[1] = (__int64)v12;
    *v15 = (__int64)v12;
    if ( v15 == v14 )
    {
LABEL_18:
      v18 = *(__int64 ***)(a1 + 32);
      if ( *v18 != v14 )
        goto LABEL_19;
      *v12 = v14;
      v12[1] = v18;
      *v18 = v12;
      *(_QWORD *)(a1 + 32) = v12;
    }
    ++*(_DWORD *)(a1 + 40);
    return 0LL;
  }
  if ( byte_1C0221743 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v11,
      L"qualifying route structure (IPNG)");
  return 3221225626LL;
}
