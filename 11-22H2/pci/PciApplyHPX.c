/*
 * XREFs of PciApplyHPX @ 0x1C000890C
 * Callers:
 *     ExpressRestorePortRegisters @ 0x1C002245C (ExpressRestorePortRegisters.c)
 *     PciProcessNewDevice @ 0x1C004F0D0 (PciProcessNewDevice.c)
 * Callees:
 *     ExpressApplyHPXSettings @ 0x1C0021E90 (ExpressApplyHPXSettings.c)
 */

__int64 __fastcall PciApplyHPX(__int64 a1)
{
  unsigned int v2; // ecx
  _BYTE *v3; // r9
  _BYTE *v5; // rdx
  __int16 v6; // dx
  __int16 v7; // cx
  __int16 v8; // dx
  __int16 v9; // cx
  __int16 v10; // dx

  v2 = -1073741275;
  v3 = *(_BYTE **)(a1 + 144);
  if ( (v3[728] & 2) != 0 )
  {
    v5 = v3 + 752;
    if ( *(_BYTE *)(a1 + 60) && (*v5 & 4) != 0 )
    {
      return (unsigned int)ExpressApplyHPXSettings(*(_QWORD *)(a1 + 200));
    }
    else if ( (!*(_BYTE *)(a1 + 54) || (*v5 & 2) == 0) && (*v5 & 1) != 0 )
    {
      v6 = *(_WORD *)(a1 + 1080);
      *(_BYTE *)(a1 + 1082) = v3[753];
      v7 = v6 & 0xFFBF;
      v8 = v6 | 0x40;
      *(_BYTE *)(a1 + 1083) = v3[754];
      if ( !v3[756] )
        v8 = v7;
      *(_WORD *)(a1 + 1080) = v8;
      v9 = v8 & 0xFEFF;
      v10 = v8 | 0x100;
      if ( !v3[755] )
        v10 = v9;
      *(_WORD *)(a1 + 1080) = v10;
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 1uLL);
      return 0;
    }
  }
  return v2;
}
