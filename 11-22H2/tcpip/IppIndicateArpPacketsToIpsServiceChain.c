/*
 * XREFs of IppIndicateArpPacketsToIpsServiceChain @ 0x1C01955F0
 * Callers:
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C0018950 (Ipv4FlcReceiveNeighborSolicitation.c)
 *     Ipv4FlcReceiveNeighborAdvertisement @ 0x1C001C820 (Ipv4FlcReceiveNeighborAdvertisement.c)
 * Callees:
 *     Ipv4AddressType @ 0x1C007A010 (Ipv4AddressType.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     IppCompleteIpsReceiveContext @ 0x1C00E01CE (IppCompleteIpsReceiveContext.c)
 *     IppPrepareIpsReceiveContext @ 0x1C00E0880 (IppPrepareIpsReceiveContext.c)
 */

void __fastcall IppIndicateArpPacketsToIpsServiceChain(
        __int64 a1,
        char a2,
        __int64 a3,
        const UCHAR *a4,
        _DWORD *a5,
        char a6,
        _QWORD *a7)
{
  _QWORD *v7; // r14
  KIRQL v11; // r13
  __int64 v12; // r8
  int v13; // ebx
  unsigned __int64 v14; // rax
  unsigned int *v15; // r12
  unsigned int *v16; // rdi
  __int64 v17; // r14
  KIRQL CurrentIrql; // [rsp+60h] [rbp-A0h]
  bool v19; // [rsp+61h] [rbp-9Fh]
  unsigned int **v22; // [rsp+78h] [rbp-88h]
  unsigned int *v23; // [rsp+80h] [rbp-80h]
  __int128 v24; // [rsp+90h] [rbp-70h] BYREF
  char v25; // [rsp+A0h] [rbp-60h]
  _BYTE v26[968]; // [rsp+B0h] [rbp-50h] BYREF

  v7 = a7;
  v25 = 0;
  v24 = 0LL;
  memset(v26, 0, 0x3C4uLL);
  CurrentIrql = KeGetCurrentIrql();
  v11 = CurrentIrql;
  v12 = 0LL;
  v19 = CurrentIrql >= 2u;
  if ( a2 )
    v13 = *(_DWORD *)a4 != 0 ? 1 : 9;
  else
    v13 = a6 != 0 ? 2 : 4;
  if ( a4 && a5 )
  {
    if ( Ipv4AddressType(a4) == NlatUnicast && *(_DWORD *)a4 == *a5 )
      v13 |= 0x10u;
    v12 = 0LL;
  }
  if ( CurrentIrql < 2u )
  {
    v11 = KfRaiseIrql(2u);
    CurrentIrql = v11;
    v12 = 0LL;
  }
  v14 = *a7;
  v22 = *(unsigned int ***)(a1 + 8);
  v15 = v22[12];
  v23 = v15;
  v16 = *(unsigned int **)v15;
  *(_QWORD *)&v26[8] = a1;
  *(_QWORD *)&v26[24] = &v26[48];
  *(_QWORD *)&v26[96] = 0x800000000LL;
  *(_QWORD *)&v26[56] = v14;
  *(_DWORD *)v26 = 1918062665;
  *(_QWORD *)&v26[16] = 0LL;
  *(_DWORD *)&v26[32] = 0xFFFF;
  *(_DWORD *)&v26[36] = 0x100000;
  v26[40] = 4;
  *(_DWORD *)&v26[44] = v13;
  *(_QWORD *)&v26[48] = 0LL;
  *(_QWORD *)&v26[952] = a4;
  *(_QWORD *)&v26[960] = a5;
  *(_OWORD *)&v26[64] = v14;
  *(_QWORD *)&v26[944] = a3;
  *(_OWORD *)&v26[80] = 0LL;
  if ( v16 != v15 )
  {
    do
    {
      v17 = *((_QWORD *)v16 + 2);
      if ( *(_QWORD *)(*(_QWORD *)(v17 + 80) + 24LL) != v12 )
      {
        while ( IppPrepareIpsReceiveContext((__int64)v26, (__int64)&v24) )
        {
          if ( *((_QWORD *)&v24 + 1) != v12 )
            (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD, _QWORD, _QWORD, __int128 *, __int64, const UCHAR *, _DWORD *, int))(*(_QWORD *)(v17 + 80) + 24LL))(
              *(_QWORD *)(v17 + 88),
              v26,
              **v22,
              *((unsigned int *)v22 + 2),
              *((_QWORD *)v16 + 3),
              &v24,
              a3,
              a4,
              a5,
              v13);
        }
        v15 = v23;
      }
      v16 = *(unsigned int **)v16;
    }
    while ( v16 != v15 );
    v11 = CurrentIrql;
    v7 = a7;
  }
  IppCompleteIpsReceiveContext((__int64)v26, v7);
  if ( !v19 )
    KeLowerIrql(v11);
}
