/*
 * XREFs of ?IsTouchImprovementEnabled@TabletModeHelpers@@YA_NW4TouchImprovementSettings@1@@Z @ 0x1805A5444
 * Callers:
 *     ?IsFileExplorerInSlateMode@@YA_NXZ @ 0x1800ACA44 (-IsFileExplorerInSlateMode@@YA_NXZ.c)
 * Callees:
 *     ?GetMonitorConfig@TabletModeHelpers@@YAJPEAHPEA_N@Z @ 0x1805A528C (-GetMonitorConfig@TabletModeHelpers@@YAJPEAHPEA_N@Z.c)
 */

bool __fastcall TabletModeHelpers::IsTouchImprovementEnabled(int a1)
{
  char v1; // bl
  bool *v2; // r8
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = a1;
  v1 = 0;
  v5 = 0;
  LOBYTE(v4) = 0;
  if ( !GetSystemMetrics(8196)
    && (int)TabletModeHelpers::GetMonitorConfig((TabletModeHelpers *)&v5, &v4, v2) >= 0
    && v5 == 1 )
  {
    return (_BYTE)v4 != 0;
  }
  return v1;
}
