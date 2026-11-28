/*
 * XREFs of InetChecksumDatagramAf @ 0x1C0045048
 * Callers:
 *     UdpBeginDelivery @ 0x1C0044EC8 (UdpBeginDelivery.c)
 * Callees:
 *     IpNlpChecksumDatagram @ 0x1C0046D40 (IpNlpChecksumDatagram.c)
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetChecksumDatagramAf(_QWORD *a1, _QWORD *a2, int a3)
{
  _DWORD *SecurityContext; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax
  bool v11; // zf
  int v12; // eax
  __int64 v13; // rax
  __int64 (__fastcall *v14)(_QWORD *); // rax
  int v16; // eax
  _QWORD v17[4]; // [rsp+20h] [rbp-38h] BYREF
  int v18; // [rsp+40h] [rbp-18h]
  int v19; // [rsp+44h] [rbp-14h]
  int v20; // [rsp+48h] [rbp-10h]
  int v21; // [rsp+4Ch] [rbp-Ch]

  v21 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2[1]);
  if ( SecurityContext && (*SecurityContext & 0x100000) != 0 )
    return 0xFFFFLL;
  v7 = a1[4];
  v8 = a2[1];
  v9 = *(_DWORD *)(v7 + 16);
  if ( v9 != 6 )
  {
    if ( v9 != 17 )
      goto LABEL_7;
    v10 = *(_DWORD *)(v8 + 144);
    if ( (v10 & 0x10) == 0 )
    {
      v11 = (v10 & 2) == 0;
      goto LABEL_6;
    }
    return 0xFFFFLL;
  }
  v16 = *(_DWORD *)(v8 + 144);
  if ( (v16 & 8) != 0 )
    return 0xFFFFLL;
  v11 = (v16 & 1) == 0;
LABEL_6:
  if ( !v11 )
    return 0LL;
LABEL_7:
  v17[0] = a1[5];
  v17[1] = *(_QWORD *)(v8 + 8);
  v17[2] = a2[3];
  v17[3] = **(_QWORD **)(a2[4] + 16LL);
  v12 = *(_DWORD *)(v7 + 16);
  v19 = 0;
  v18 = v12;
  v13 = a1[6];
  v20 = a3;
  v14 = *(__int64 (__fastcall **)(_QWORD *))(v13 + 8);
  if ( (char *)v14 == (char *)IpNlpChecksumDatagram )
    return IpNlpChecksumDatagram(v17);
  else
    return v14(v17);
}
