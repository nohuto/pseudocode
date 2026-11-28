/*
 * XREFs of PciCfgCaptureVcCapabilitySize @ 0x1C0069D40
 * Callers:
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C004FED4 (ExpressSaveExtendedPortCapabilityPointers.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0009558 (WPP_RECORDER_SF_DD.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 */

__int64 __fastcall PciCfgCaptureVcCapabilitySize(__int64 a1, unsigned __int16 a2)
{
  __int64 v3; // rax
  __int64 result; // rax
  int v5; // esi
  unsigned __int16 v6; // r9
  unsigned int v7; // ebx
  unsigned int v8; // r14d
  unsigned int v9; // esi
  int v10; // edx
  unsigned int v11; // edx
  __int64 v12; // rax
  unsigned int v13; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v14; // [rsp+44h] [rbp-1Ch] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  int v16; // [rsp+50h] [rbp-10h]

  v13 = 0;
  v14 = 0;
  v15 = 0LL;
  v16 = 0;
  if ( !a2 )
    return 0LL;
  v3 = *(_QWORD *)(a1 + 200);
  if ( v3 )
  {
    result = *(unsigned __int16 *)(v3 + 338);
    if ( (_WORD)result )
      return result;
  }
  v5 = a2;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v13, a2 + 4, 4u);
  if ( v13 == -1 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      return 0LL;
    }
    v6 = 10;
LABEL_8:
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      3u,
      7u,
      v6,
      (__int64)&WPP_24575641762b3418bc50028bccdaa14f_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7);
    return 0LL;
  }
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v14, v5 + 8, 4u);
  if ( v14 == -1 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      return 0LL;
    }
    v6 = 11;
    goto LABEL_8;
  }
  v7 = 12 * (v13 & 7) + 28;
  if ( HIBYTE(v14) && 16 * (HIBYTE(v14) + 1) > v7 )
    v7 = 16 * (HIBYTE(v14) + 1);
  v8 = 0;
  v9 = v5 + 16;
  do
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v15, v9, 0xCu);
    if ( !BYTE3(v15) )
      goto LABEL_33;
    if ( (_BYTE)v15 )
    {
      switch ( (unsigned __int8)v15 )
      {
        case 1u:
          v10 = 32;
          goto LABEL_31;
        case 2u:
          v10 = 64;
          goto LABEL_31;
        case 3u:
        case 4u:
          v10 = 128;
          goto LABEL_31;
        case 5u:
          v10 = 256;
          goto LABEL_31;
      }
    }
    v10 = 0;
LABEL_31:
    v11 = 16 * BYTE3(v15) + ((unsigned int)(v10 << ((v13 >> 10) & 3)) >> 3);
    if ( v11 > v7 )
      v7 = v11;
LABEL_33:
    ++v8;
    v9 += 12;
  }
  while ( v8 <= (v13 & 7) );
  v12 = *(_QWORD *)(a1 + 200);
  if ( v12 )
    *(_WORD *)(v12 + 338) = v7;
  return (unsigned __int16)v7;
}
