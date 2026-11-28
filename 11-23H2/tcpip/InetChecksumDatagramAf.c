/*
 * XREFs of InetChecksumDatagramAf @ 0x1C005B8E0
 * Callers:
 *     UdpBeginDelivery @ 0x1C005CB3C (UdpBeginDelivery.c)
 * Callees:
 *     IpNlpChecksumDatagram @ 0x1C005C700 (IpNlpChecksumDatagram.c)
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetChecksumDatagramAf(_QWORD *a1, _QWORD *a2, int a3)
{
  _DWORD *SecurityContext; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rax
  __int64 (__fastcall *v13)(_QWORD *); // rax
  int v15; // eax
  _QWORD v16[4]; // [rsp+20h] [rbp-38h] BYREF
  int v17; // [rsp+40h] [rbp-18h]
  int v18; // [rsp+44h] [rbp-14h]
  int v19; // [rsp+48h] [rbp-10h]
  int v20; // [rsp+4Ch] [rbp-Ch]

  v20 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2[1]);
  if ( SecurityContext && (*SecurityContext & 0x100000) != 0 )
    return 0xFFFFLL;
  v7 = a1[4];
  v8 = a2[1];
  v9 = *(_DWORD *)(v7 + 16);
  if ( v9 != 6 )
  {
    if ( v9 != 17 )
      goto LABEL_6;
    v10 = *(_DWORD *)(v8 + 144);
    if ( (v10 & 0x10) == 0 )
    {
      if ( (v10 & 2) == 0 )
        goto LABEL_6;
      return 0LL;
    }
    return 0xFFFFLL;
  }
  v15 = *(_DWORD *)(v8 + 144);
  if ( (v15 & 8) != 0 )
    return 0xFFFFLL;
  if ( (v15 & 1) != 0 )
    return 0LL;
LABEL_6:
  v16[0] = a1[5];
  v16[1] = *(_QWORD *)(v8 + 8);
  v16[2] = a2[3];
  v16[3] = **(_QWORD **)(a2[4] + 16LL);
  v11 = *(_DWORD *)(v7 + 16);
  v18 = 0;
  v17 = v11;
  v12 = a1[6];
  v19 = a3;
  v13 = *(__int64 (__fastcall **)(_QWORD *))(v12 + 8);
  if ( (char *)v13 == (char *)IpNlpChecksumDatagram )
    return IpNlpChecksumDatagram(v16);
  else
    return v13(v16);
}
