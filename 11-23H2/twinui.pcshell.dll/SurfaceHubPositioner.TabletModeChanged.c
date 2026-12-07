/*
 * XREFs of ?TabletModeChanged@SurfaceHubPositioner@@UEAAJW4_TABLETMODESTATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ
 *     ?IsPPIFullFrameUI@@YA_NXZ
 */

__int64 __fastcall SurfaceHubPositioner::TabletModeChanged(__int64 a1, int a2)
{
  char v2; // bl

  v2 = 1;
  *(_DWORD *)(a1 + 16) = a2;
  if ( a2 != 1 || !IsPPIEdition() || IsPPIFullFrameUI() )
  {
    v2 = 0;
  }
  *(_BYTE *)(a1 + 440) = v2;
  return 0LL;
}
