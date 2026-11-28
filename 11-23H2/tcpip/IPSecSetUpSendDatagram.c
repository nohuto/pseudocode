/*
 * XREFs of IPSecSetUpSendDatagram @ 0x1C0268BB8
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x1C0268644 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     memset @ 0x1C00D5140 (memset.c)
 *     IPSecTunnelPopulateDestAddrIntoAddressBuffer @ 0x1C0268FB4 (IPSecTunnelPopulateDestAddrIntoAddressBuffer.c)
 *     IPSecTunnelPopulateSrcAddrIntoAddressBuffer @ 0x1C0268FDC (IPSecTunnelPopulateSrcAddrIntoAddressBuffer.c)
 */

bool __fastcall IPSecSetUpSendDatagram(
        __int64 a1,
        int a2,
        _BYTE *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        _QWORD *a9,
        _OWORD *a10)
{
  _QWORD *v10; // rdi
  __int64 v15; // r10
  __int64 v16; // r11
  bool v17; // cf
  unsigned __int8 v18; // al
  unsigned __int8 v19; // cl
  __int64 v20; // r8
  __int16 v21; // ax
  __int64 v22; // r11
  __int64 v23; // r8
  __int64 v24; // rcx
  int v25; // r10d
  int v26; // r9d
  bool v27; // zf
  __int64 v28; // rcx
  bool result; // al
  __int64 v30; // [rsp+50h] [rbp+8h] BYREF

  v10 = a9;
  v30 = 0LL;
  memset(a9, 0, 0xC8uLL);
  v15 = (__int64)a10;
  v16 = a6;
  *a10 = 0LL;
  *(_OWORD *)(v15 + 16) = 0LL;
  *(_OWORD *)(v15 + 32) = 0LL;
  v17 = *(_DWORD *)(v16 + 120) != 4;
  *(_QWORD *)v15 = 24LL;
  *(_DWORD *)(v15 + 12) = 21;
  *(_DWORD *)(v15 + 8) = v17 ? 0x29 : 0;
  if ( a4 )
    v18 = a3[7];
  else
    v18 = a3[8];
  *(_DWORD *)(v15 + 16) = v18;
  if ( a2 && v18 )
    *(_DWORD *)(v15 + 16) = v18 - 1;
  v17 = *(_DWORD *)(v16 + 120) != 4;
  *(_QWORD *)(v15 + 24) = 24LL;
  *(_DWORD *)(v15 + 36) = 3;
  *(_DWORD *)(v15 + 32) = v17 ? 0x29 : 0;
  if ( a4 )
    v19 = 16 * *a3 + ((*(_DWORD *)a3 >> 12) & 0xC);
  else
    v19 = a3[1] >> 2;
  v20 = a8;
  *(_DWORD *)(v15 + 40) = v19;
  v10[22] = v15;
  v21 = 4;
  if ( a4 )
    v21 = 41;
  *((_WORD *)v10 + 28) = v21;
  v10[3] = a5;
  *((_DWORD *)v10 + 42) = 48;
  *v10 = a1;
  *((SCOPE_ID *)v10 + 30) = scopeid_unspecified;
  IPSecTunnelPopulateSrcAddrIntoAddressBuffer(v16 + 1068, *(_DWORD *)(v16 + 120) != 4 ? 0x29 : 0, v20, &v30);
  v23 = a8;
  v10[16] = v30;
  v24 = 1072LL;
  *((_DWORD *)v10 + 34) = v25;
  v26 = *(_DWORD *)(v22 + 120);
  if ( v26 != 4 )
    v24 = 1084LL;
  IPSecTunnelPopulateDestAddrIntoAddressBuffer(v22 + v24, v26 != 4 ? 0x29 : 0, v23, &v30);
  v27 = a7 == 0;
  v28 = v30;
  *((_WORD *)v10 + 24) = -1;
  result = !v27;
  *((_BYTE *)v10 + 188) = !v27;
  v10[18] = v28;
  *((_DWORD *)v10 + 40) = 1;
  *((_BYTE *)v10 + 189) = 0;
  return result;
}
