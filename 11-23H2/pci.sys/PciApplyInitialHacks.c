/*
 * XREFs of PciApplyInitialHacks
 * Callers:
 *     PciProcessNewDevice
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PciApplyBrokenVideoHack
 *     PciApplyIdeHacks
 *     PciDisconnectDevice
 *     PciReadDeviceConfig
 *     PciReconnectDevice
 *     PciWriteDeviceConfig
 */

void __fastcall PciApplyInitialHacks(__int64 a1)
{
  __int64 v2; // rdx
  unsigned __int8 v3; // r8
  __int64 v4; // rax
  char v5; // al
  bool v6; // zf
  __int16 v7; // ax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int8 v12[4]; // [rsp+38h] [rbp-59h] BYREF
  unsigned __int8 v13[4]; // [rsp+3Ch] [rbp-55h] BYREF
  int v14; // [rsp+40h] [rbp-51h] BYREF
  int v15; // [rsp+44h] [rbp-4Dh] BYREF
  int v16; // [rsp+48h] [rbp-49h] BYREF
  int v17; // [rsp+4Ch] [rbp-45h] BYREF
  int v18; // [rsp+50h] [rbp-41h] BYREF
  int v19; // [rsp+54h] [rbp-3Dh] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+58h] [rbp-39h] BYREF
  int *v21; // [rsp+78h] [rbp-19h]
  __int64 v22; // [rsp+80h] [rbp-11h]
  int *v23; // [rsp+88h] [rbp-9h]
  __int64 v24; // [rsp+90h] [rbp-1h]
  int *v25; // [rsp+98h] [rbp+7h]
  __int64 v26; // [rsp+A0h] [rbp+Fh]
  int *v27; // [rsp+A8h] [rbp+17h]
  __int64 v28; // [rsp+B0h] [rbp+1Fh]
  int *v29; // [rsp+B8h] [rbp+27h]
  __int64 v30; // [rsp+C0h] [rbp+2Fh]
  int *v31; // [rsp+C8h] [rbp+37h]
  __int64 v32; // [rsp+D0h] [rbp+3Fh]

  *(_WORD *)v13 = 0;
  PciReadDeviceConfig(a1, v13, 4u, 2u);
  v2 = *(_QWORD *)(a1 + 1432);
  v3 = v13[0];
  if ( (v2 & 0x20000000) != 0 )
  {
    *(_BYTE *)(a1 + 51) = 0;
    *(_DWORD *)(a1 + 1096) = (v3 & 7) != 0 ? 1 : 4;
  }
  if ( (v2 & 0x100000000LL) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 144);
    if ( !*(_QWORD *)(v8 + 144) && (*(_BYTE *)(v8 + 728) & 8) == 0 )
    {
      PciApplyBrokenVideoHack(v8);
      v3 = v13[0];
    }
  }
  v4 = *(_QWORD *)(a1 + 1432);
  if ( (v4 & 0x400000) != 0 )
  {
    *(_DWORD *)(a1 + 44) = 0;
    *(_BYTE *)(a1 + 52) = 0;
  }
  if ( (v4 & 0x200000000LL) != 0 )
  {
    *(_WORD *)(a1 + 41) = -32760;
  }
  if ( *(_BYTE *)(a1 + 41) == 1 && *(_BYTE *)(a1 + 42) == 1 )
  {
    PciApplyIdeHacks(a1);
    v3 = v13[0];
  }
  v5 = *(_BYTE *)(a1 + 41);
  if ( v5 )
  {
    if ( v5 != 3 || *(_BYTE *)(a1 + 42) )
    {
      goto LABEL_11;
    }
  }
  else if ( *(_BYTE *)(a1 + 42) != 1 )
  {
    goto LABEL_11;
  }
  v7 = v3 & 3 | 4;
  *(_WORD *)(a1 + 62) = v7;
  if ( v7 != 7 && (unsigned int)dword_1C003E0D8 > 5 && tlgKeywordOn() )
  {
    v15 = (unsigned __int16)v10;
    v21 = &v15;
    v16 = *(unsigned __int16 *)(a1 + 36);
    v23 = &v16;
    v17 = *(unsigned __int16 *)(a1 + 38);
    v25 = &v17;
    v18 = *(unsigned __int8 *)(a1 + 40);
    v27 = &v18;
    v19 = *(unsigned __int16 *)(a1 + 44);
    v29 = &v19;
    v14 = *(unsigned __int16 *)(a1 + 46);
    v31 = &v14;
    v22 = 4LL;
    v24 = 4LL;
    v26 = 4LL;
    v28 = 4LL;
    v30 = 4LL;
    v32 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(v9, (unsigned __int8 *)dword_1C0034D27, v10, v11, 8u, &v20);
  }
LABEL_11:
  if ( (*(_DWORD *)(a1 + 1432) & 0x80000) != 0 )
  {
    *(_BYTE *)(a1 + 60) = 0;
  }
  v6 = *(_BYTE *)(a1 + 48) == 2;
  v14 = 0;
  v12[0] = 0;
  if ( v6 )
  {
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v14, 0x44u, 4u);
  }
  if ( *(_WORD *)(a1 + 36) == 4116 && *(_WORD *)(a1 + 38) == 149 )
  {
    PciDisconnectDevice(a1);
    PciReadDeviceConfig(a1, v12, 0xE0u, 1u);
    v12[0] = v12[0] & 0xFC | 1;
    PciWriteDeviceConfig(a1, v12, 0xE0u, 1u);
    PciReconnectDevice(a1);
  }
}
