/*
 * XREFs of IppGetRouteKeyUnderLock @ 0x1C00B4504
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0043AF0 (IppFindNextHopAtDpc.c)
 *     IppFillSortingElement @ 0x1C00B3D4C (IppFillSortingElement.c)
 *     IppGetRouteKey @ 0x1C00B477C (IppGetRouteKey.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C01829E0 (IppAddQualifiedRouteAndNextHop.c)
 *     IppGetAddressesFromRoute @ 0x1C0183D8C (IppGetAddressesFromRoute.c)
 *     IppLogRouteChangeEvents @ 0x1C0184548 (IppLogRouteChangeEvents.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppGetRouteKeyUnderLock(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  _QWORD *v4; // rcx
  __int64 v6; // r15
  char v7; // al
  __int64 v8; // rbx
  __int64 v9; // rbx
  int v10; // ecx
  int *v11; // rax
  int v12; // ecx
  __int128 v14; // xmm0
  __int128 *v15; // rax
  __int128 v16; // xmm0
  int *v17; // [rsp+40h] [rbp-20h] BYREF
  int *v18; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h] BYREF
  char v20; // [rsp+90h] [rbp+30h] BYREF
  char v21; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int16 v22; // [rsp+A8h] [rbp+48h] BYREF

  v2 = 0;
  v4 = *(_QWORD **)(a1 + 48);
  v20 = 0;
  v21 = 0;
  v19 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v22 = 0;
  v6 = *(_QWORD *)(*v4 + 40LL);
  v7 = *(_BYTE *)(a1 + 28);
  if ( v7 >= 0 )
  {
    return (unsigned int)-1073741275;
  }
  else
  {
    if ( (v7 & 1) == 0 && (v8 = *(_QWORD *)(a1 + 144)) != 0 )
      v9 = *(_QWORD *)(*(_QWORD *)(v8 + 16) + 16LL);
    else
      v9 = v4[2];
    PtGetKey(a1, &v19, &v22);
    (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v6 + 192))(
      v19,
      v22,
      &v17,
      &v20,
      &v18,
      &v21);
    if ( (int *)v6 == &Ipv4Global )
    {
      v10 = *v17;
      *(_BYTE *)(a2 + 8) = v20;
      v11 = v18;
      *(_DWORD *)(a2 + 4) = v10;
      v12 = *v11;
      *(_BYTE *)(a2 + 16) = v21;
      *(_DWORD *)(a2 + 12) = v12;
      *(_QWORD *)(a2 + 24) = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL);
      *(_QWORD *)(a2 + 32) = v9;
      *(_DWORD *)(a2 + 40) = *(_DWORD *)(a1 + 160);
    }
    else
    {
      v14 = *(_OWORD *)v17;
      *(_BYTE *)(a2 + 20) = v20;
      v15 = (__int128 *)v18;
      *(_OWORD *)(a2 + 4) = v14;
      v16 = *v15;
      *(_BYTE *)(a2 + 38) = v21;
      *(_OWORD *)(a2 + 22) = v16;
      *(_QWORD *)(a2 + 40) = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL);
      *(_QWORD *)(a2 + 48) = v9;
      *(_OWORD *)(a2 + 56) = *(_OWORD *)(a1 + 160);
    }
  }
  return v2;
}
