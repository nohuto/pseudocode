/*
 * XREFs of PciSaveCapabilityPointers @ 0x1C004D9E0
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F0D0 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciSaveCapabilityPointers(__int64 a1, _RTL_BITMAP *a2)
{
  unsigned int v4; // r8d
  unsigned __int8 v5; // r14
  unsigned __int8 v6; // al
  ULONG v7; // ebx
  unsigned int v8; // ecx
  _WORD *v9; // rax
  ULONG v10; // r8d
  unsigned __int16 v11; // cx
  __int64 (__fastcall *v12)(__int64, _QWORD); // rax
  unsigned __int8 v14; // al
  unsigned int v15; // eax
  unsigned __int8 v16[4]; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int8 v17[4]; // [rsp+24h] [rbp-2Ch] BYREF
  unsigned __int8 v18[4]; // [rsp+28h] [rbp-28h] BYREF
  int v19; // [rsp+2Ch] [rbp-24h] BYREF
  __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  int v21; // [rsp+38h] [rbp-18h]

  v16[0] = 0;
  *(_WORD *)v17 = 0;
  v20 = 0LL;
  v21 = 0;
  v19 = 0;
  *(_WORD *)v18 = 0;
  PciReadDeviceConfig(a1, v18, 6u, 2u);
  if ( (v18[0] & 0x10) == 0 )
    return 0LL;
  if ( !*(_BYTE *)(a1 + 48) || *(_BYTE *)(a1 + 48) == 1 )
  {
    v4 = 52;
    v5 = 64;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 48) != 2 )
      return 3221225485LL;
    v5 = 72;
    v4 = 20;
  }
  PciReadDeviceConfig(a1, v16, v4, 1u);
  v6 = v16[0];
  *(_BYTE *)(a1 + 50) = v16[0];
  if ( !v6 )
    return 0LL;
  while ( v6 >= v5 && (v6 & 3) == 0 && v6 != 0xFF )
  {
    PciReadDeviceConfig(a1, v17, v6, 2u);
    if ( v17[0] == 1 )
    {
      *(_BYTE *)(a1 + 51) = v16[0];
    }
    else if ( v17[0] == 5 )
    {
      *(_BYTE *)(a1 + 56) = v16[0];
    }
    else if ( v17[0] >= 0xDu || v17[0] < 9u )
    {
      switch ( v17[0] )
      {
        case 2u:
        case 0xEu:
          *(_BYTE *)(a1 + 53) = v16[0];
          break;
        case 7u:
          *(_BYTE *)(a1 + 54) = v16[0];
          break;
        case 8u:
          if ( (int)EmClientQueryRuleState(&GUID_EM_CPU_TYPE_AMD, &v19) >= 0 && v19 == 2 )
          {
            v15 = v16[0];
            if ( !*(_BYTE *)(a1 + 58) )
              *(_BYTE *)(a1 + 58) = v16[0];
            PciReadDeviceConfig(a1, (unsigned __int8 *)&v20, v15, 4u);
            if ( (WORD1(v20) & 0xF800) == 0xA800 )
              *(_BYTE *)(a1 + 59) = v16[0];
          }
          break;
        case 0xDu:
          if ( *(_BYTE *)(a1 + 48) == 1 )
            *(_BYTE *)(a1 + 52) = v16[0];
          break;
        case 0x10u:
          *(_BYTE *)(a1 + 60) = v16[0];
          break;
        case 0x11u:
          v14 = v16[0];
          if ( _bittest64((const signed __int64 *)(a1 + 1408), 0x25u) )
            v14 = 0;
          *(_BYTE *)(a1 + 57) = v14;
          break;
        case 0x13u:
          *(_BYTE *)(a1 + 55) = v16[0];
          break;
        case 0x15u:
          *(_BYTE *)(a1 + 61) = v16[0];
          break;
        default:
          break;
      }
    }
    v7 = v16[0];
    if ( !PciCfgManagedBySecurePci )
    {
      if ( (v16[0] & 3) != 0 )
        return 3221225858LL;
      v8 = 0;
      v9 = &PciStandardCapabilityRegisters;
      while ( *v9 != v17[0] )
      {
        ++v8;
        v9 += 8;
        if ( v8 >= 0xA )
          goto LABEL_17;
      }
      v11 = v9[1];
      if ( !v11 )
      {
        v12 = (__int64 (__fastcall *)(__int64, _QWORD))*((_QWORD *)v9 + 1);
        if ( !v12 || (v11 = v12(a1, v16[0])) == 0 )
        {
LABEL_17:
          v10 = 2;
          goto LABEL_22;
        }
      }
      v10 = v11;
LABEL_22:
      RtlClearBits(a2, v7, v10);
    }
    v6 = v17[1];
    v16[0] = v17[1];
    if ( !v17[1] )
      return 0LL;
  }
  return 3221225862LL;
}
