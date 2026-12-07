/*
 * XREFs of GetStaticImmersiveColorPrivForHighContrastState
 * Callers:
 *     ?AdjustWindowColorization@CGlassColorizationParameters@@QEAAXPEBTGpCC@@MU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@@Z
 *     ?GetPillarBoxColor@CImmersiveState@@SAXPEAU_D3DCOLORVALUE@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetStaticImmersiveColorPrivForHighContrastState(int a1, char a2)
{
  unsigned int v2; // r8d
  int v3; // ecx

  v2 = -65281;
  if ( (unsigned int)(a1 - 210) <= 0x3F8 )
  {
    v2 = 0;
    if ( a2 )
    {
      v3 = g_ImmersiveHighContrastMappings[a1];
      if ( v3 != 31 )
      {
        return GetSysColor(v3) | 0xFF000000;
      }
    }
    else
    {
      return *((unsigned int *)&xmmword_180120FF8 + a1);
    }
  }
  return v2;
}
