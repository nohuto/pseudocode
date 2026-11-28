/*
 * XREFs of PciRcecQueryHwInformation @ 0x1C0074960
 * Callers:
 *     PciRcecAddDevice @ 0x1C0074388 (PciRcecAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x1C0001A20 (WPP_RECORDER_SF_qD.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciSendPnpIrp @ 0x1C004E980 (PciSendPnpIrp.c)
 */

__int64 __fastcall PciRcecQueryHwInformation(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rcx
  int v3; // edi
  __int64 v4; // r8
  __int64 v6; // rcx
  __int128 v7; // xmm1
  _OWORD *v8; // rdx
  __int64 v9; // rax
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int64 v22; // rax
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  _QWORD v26[10]; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD v27[70]; // [rsp+98h] [rbp-70h] BYREF

  memset(v27, 0, sizeof(v27));
  memset(v26, 0, 0x48uLL);
  v2 = *(_DEVICE_OBJECT **)(a1 + 48);
  v26[4] = 0LL;
  v26[1] = &GUID_PCI_RCEC_INTERFACE;
  LOWORD(v26[0]) = 2075;
  v26[3] = v27;
  LODWORD(v26[2]) = 66656;
  v3 = PciSendPnpIrp(v2, (__int64)v26);
  if ( v3 >= 0 )
  {
    v6 = a1 + 232;
    v7 = v27[3];
    v8 = &v27[9];
    *(_OWORD *)(a1 + 96) = v27[2];
    v9 = 7LL;
    v10 = v27[4];
    *(_OWORD *)(a1 + 112) = v7;
    v11 = v27[5];
    *(_OWORD *)(a1 + 128) = v10;
    v12 = v27[6];
    *(_OWORD *)(a1 + 144) = v11;
    v13 = v27[7];
    *(_OWORD *)(a1 + 160) = v12;
    v14 = v27[8];
    *(_OWORD *)(a1 + 176) = v13;
    *(_OWORD *)(a1 + 192) = v14;
    do
    {
      v15 = v8[1];
      *(_OWORD *)v6 = *v8;
      v16 = v8[2];
      *(_OWORD *)(v6 + 16) = v15;
      v17 = v8[3];
      *(_OWORD *)(v6 + 32) = v16;
      v18 = v8[4];
      *(_OWORD *)(v6 + 48) = v17;
      v19 = v8[5];
      *(_OWORD *)(v6 + 64) = v18;
      v20 = v8[6];
      *(_OWORD *)(v6 + 80) = v19;
      v21 = v8[7];
      v8 += 8;
      *(_OWORD *)(v6 + 96) = v20;
      v6 += 128LL;
      *(_OWORD *)(v6 - 16) = v21;
      --v9;
    }
    while ( v9 );
    v22 = *((_QWORD *)v8 + 8);
    v23 = v8[1];
    *(_OWORD *)v6 = *v8;
    v24 = v8[2];
    *(_OWORD *)(v6 + 16) = v23;
    v25 = v8[3];
    *(_OWORD *)(v6 + 32) = v24;
    *(_OWORD *)(v6 + 48) = v25;
    *(_QWORD *)(v6 + 64) = v22;
    *(_DWORD *)(v6 + 72) = *((_DWORD *)v8 + 18);
    _InterlockedOr64((volatile signed __int64 *)(a1 + 88), 1uLL);
    (*((void (__fastcall **)(_QWORD, _OWORD *, __int64))&v27[1] + 1))(*((_QWORD *)&v27[0] + 1), v8, 128LL);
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
        v4,
        0xFu,
        (__int64)&WPP_56106fc4f586384621a2e9db4b201860_Traceguids,
        a1,
        v3);
    }
    return (unsigned int)v3;
  }
}
