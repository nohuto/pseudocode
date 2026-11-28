/*
 * XREFs of PciRcecQueryHwInformation @ 0x1C007A594
 * Callers:
 *     PciRcecAddDevice @ 0x1C0079FA8 (PciRcecAddDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E480 (memset.c)
 *     WPP_RECORDER_SF_qD @ 0x1C001691C (WPP_RECORDER_SF_qD.c)
 *     PciSendPnpIrp @ 0x1C0050A24 (PciSendPnpIrp.c)
 */

__int64 __fastcall PciRcecQueryHwInformation(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rcx
  int v3; // edi
  __int64 v5; // rcx
  __int128 v6; // xmm1
  char *v7; // rdx
  __int64 v8; // rax
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int64 v21; // rax
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  _QWORD v25[10]; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD v26[71]; // [rsp+98h] [rbp-70h] BYREF

  memset(v26, 0, 0x468uLL);
  memset(v25, 0, 0x48uLL);
  v2 = *(_DEVICE_OBJECT **)(a1 + 48);
  v25[4] = 0LL;
  v25[1] = &GUID_PCI_RCEC_INTERFACE;
  LOWORD(v25[0]) = 2075;
  v25[3] = v26;
  LODWORD(v25[2]) = 66664;
  v3 = PciSendPnpIrp(v2, (__int64)v25);
  if ( v3 >= 0 )
  {
    v5 = a1 + 240;
    v6 = v26[3];
    v7 = (char *)&v26[9] + 8;
    *(_OWORD *)(a1 + 96) = v26[2];
    v8 = 7LL;
    v9 = v26[4];
    *(_OWORD *)(a1 + 112) = v6;
    v10 = v26[5];
    *(_OWORD *)(a1 + 128) = v9;
    v11 = v26[6];
    *(_OWORD *)(a1 + 144) = v10;
    v12 = v26[7];
    *(_OWORD *)(a1 + 160) = v11;
    v13 = v26[8];
    *(_OWORD *)(a1 + 176) = v12;
    *(_QWORD *)&v12 = *(_QWORD *)&v26[9];
    *(_OWORD *)(a1 + 192) = v13;
    *(_QWORD *)(a1 + 208) = v12;
    do
    {
      v14 = *((_OWORD *)v7 + 1);
      *(_OWORD *)v5 = *(_OWORD *)v7;
      v15 = *((_OWORD *)v7 + 2);
      *(_OWORD *)(v5 + 16) = v14;
      v16 = *((_OWORD *)v7 + 3);
      *(_OWORD *)(v5 + 32) = v15;
      v17 = *((_OWORD *)v7 + 4);
      *(_OWORD *)(v5 + 48) = v16;
      v18 = *((_OWORD *)v7 + 5);
      *(_OWORD *)(v5 + 64) = v17;
      v19 = *((_OWORD *)v7 + 6);
      *(_OWORD *)(v5 + 80) = v18;
      v20 = *((_OWORD *)v7 + 7);
      v7 += 128;
      *(_OWORD *)(v5 + 96) = v19;
      v5 += 128LL;
      *(_OWORD *)(v5 - 16) = v20;
      --v8;
    }
    while ( v8 );
    v21 = *((_QWORD *)v7 + 8);
    v22 = *((_OWORD *)v7 + 1);
    *(_OWORD *)v5 = *(_OWORD *)v7;
    v23 = *((_OWORD *)v7 + 2);
    *(_OWORD *)(v5 + 16) = v22;
    v24 = *((_OWORD *)v7 + 3);
    *(_OWORD *)(v5 + 32) = v23;
    *(_OWORD *)(v5 + 48) = v24;
    *(_QWORD *)(v5 + 64) = v21;
    *(_DWORD *)(v5 + 72) = *((_DWORD *)v7 + 18);
    _InterlockedOr64((volatile signed __int64 *)(a1 + 88), 1uLL);
    (*((void (__fastcall **)(_QWORD, char *, __int64))&v26[1] + 1))(*((_QWORD *)&v26[0] + 1), v7, 128LL);
    return 0LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(*(_QWORD *)(a1 + 72) + 864LL),
        2u,
        2u,
        0xFu,
        (__int64)&WPP_f88755a22a4d32177c31372954025b87_Traceguids,
        a1,
        v3);
    }
    return (unsigned int)v3;
  }
}
