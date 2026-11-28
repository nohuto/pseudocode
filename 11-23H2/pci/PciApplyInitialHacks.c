/*
 * XREFs of PciApplyInitialHacks @ 0x1C004CBF0
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F670 (PciProcessNewDevice.c)
 * Callees:
 *     PciReconnectDevice @ 0x1C00052AC (PciReconnectDevice.c)
 *     PciDisconnectDevice @ 0x1C0007378 (PciDisconnectDevice.c)
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000B760 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C000B808 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     PciApplyBrokenVideoHack @ 0x1C0074A80 (PciApplyBrokenVideoHack.c)
 *     PciApplyIdeHacks @ 0x1C0074AD0 (PciApplyIdeHacks.c)
 */

__int64 __fastcall PciApplyInitialHacks(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // rax
  char v5; // al
  bool v6; // zf
  __int64 result; // rax
  __int16 v8; // ax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int8 v13[4]; // [rsp+38h] [rbp-59h] BYREF
  unsigned __int8 v14[4]; // [rsp+3Ch] [rbp-55h] BYREF
  int v15; // [rsp+40h] [rbp-51h] BYREF
  int v16; // [rsp+44h] [rbp-4Dh] BYREF
  int v17; // [rsp+48h] [rbp-49h] BYREF
  int v18; // [rsp+4Ch] [rbp-45h] BYREF
  int v19; // [rsp+50h] [rbp-41h] BYREF
  int v20; // [rsp+54h] [rbp-3Dh] BYREF
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+58h] [rbp-39h] BYREF
  int *v22; // [rsp+78h] [rbp-19h]
  __int64 v23; // [rsp+80h] [rbp-11h]
  int *v24; // [rsp+88h] [rbp-9h]
  __int64 v25; // [rsp+90h] [rbp-1h]
  int *v26; // [rsp+98h] [rbp+7h]
  __int64 v27; // [rsp+A0h] [rbp+Fh]
  int *v28; // [rsp+A8h] [rbp+17h]
  __int64 v29; // [rsp+B0h] [rbp+1Fh]
  int *v30; // [rsp+B8h] [rbp+27h]
  __int64 v31; // [rsp+C0h] [rbp+2Fh]
  int *v32; // [rsp+C8h] [rbp+37h]
  __int64 v33; // [rsp+D0h] [rbp+3Fh]

  *(_WORD *)v14 = 0;
  PciReadDeviceConfig(a1, v14, 4u, 2u);
  v2 = *(_QWORD *)(a1 + 1432);
  v3 = *(unsigned __int16 *)v14;
  if ( (v2 & 0x20000000) != 0 )
  {
    *(_BYTE *)(a1 + 51) = 0;
    *(_DWORD *)(a1 + 1096) = (v3 & 7) != 0 ? 1 : 4;
  }
  if ( (v2 & 0x100000000LL) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 144);
    if ( !*(_QWORD *)(v9 + 144) && (*(_BYTE *)(v9 + 728) & 8) == 0 )
    {
      PciApplyBrokenVideoHack(v9, v2, v3);
      v3 = *(unsigned __int16 *)v14;
    }
  }
  v4 = *(_QWORD *)(a1 + 1432);
  if ( (v4 & 0x400000) != 0 )
  {
    *(_DWORD *)(a1 + 44) = 0;
    *(_BYTE *)(a1 + 52) = 0;
  }
  if ( (v4 & 0x200000000LL) != 0 )
    *(_WORD *)(a1 + 41) = -32760;
  if ( *(_BYTE *)(a1 + 41) == 1 && *(_BYTE *)(a1 + 42) == 1 )
  {
    PciApplyIdeHacks(a1, v2, v3);
    LOBYTE(v3) = v14[0];
  }
  v5 = *(_BYTE *)(a1 + 41);
  if ( v5 )
  {
    if ( v5 != 3 || *(_BYTE *)(a1 + 42) )
      goto LABEL_11;
  }
  else if ( *(_BYTE *)(a1 + 42) != 1 )
  {
    goto LABEL_11;
  }
  v8 = v3 & 3 | 4;
  *(_WORD *)(a1 + 62) = v8;
  if ( v8 != 7 && (unsigned int)dword_1C003E0D8 > 5 && tlgKeywordOn() )
  {
    v16 = (unsigned __int16)v11;
    v22 = &v16;
    v17 = *(unsigned __int16 *)(a1 + 36);
    v24 = &v17;
    v18 = *(unsigned __int16 *)(a1 + 38);
    v26 = &v18;
    v19 = *(unsigned __int8 *)(a1 + 40);
    v28 = &v19;
    v20 = *(unsigned __int16 *)(a1 + 44);
    v30 = &v20;
    v15 = *(unsigned __int16 *)(a1 + 46);
    v32 = &v15;
    v23 = 4LL;
    v25 = 4LL;
    v27 = 4LL;
    v29 = 4LL;
    v31 = 4LL;
    v33 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(v10, (unsigned __int8 *)dword_1C0034D27, v11, v12, 8u, &v21);
  }
LABEL_11:
  if ( (*(_DWORD *)(a1 + 1432) & 0x80000) != 0 )
    *(_BYTE *)(a1 + 60) = 0;
  v6 = *(_BYTE *)(a1 + 48) == 2;
  v15 = 0;
  v13[0] = 0;
  if ( v6 )
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v15, 0x44u, 4u);
  result = 4116LL;
  if ( *(_WORD *)(a1 + 36) == 4116 )
  {
    result = 149LL;
    if ( *(_WORD *)(a1 + 38) == 149 )
    {
      PciDisconnectDevice(a1);
      PciReadDeviceConfig(a1, v13, 0xE0u, 1u);
      v13[0] = v13[0] & 0xFC | 1;
      PciWriteDeviceConfig(a1, v13, 0xE0u, 1u);
      return PciReconnectDevice(a1);
    }
  }
  return result;
}
