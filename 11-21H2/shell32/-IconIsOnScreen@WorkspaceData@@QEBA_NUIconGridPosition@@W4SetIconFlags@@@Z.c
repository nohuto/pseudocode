/*
 * XREFs of ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x180097B60
 * Callers:
 *     ?HasOffScreenIcons@WorkspaceData@@QEBA_NQEBUIconGridItem@@_K1W4SetIconFlags@@@Z @ 0x18005D334 (-HasOffScreenIcons@WorkspaceData@@QEBA_NQEBUIconGridItem@@_K1W4SetIconFlags@@@Z.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800940B8 (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z @ 0x1800979AC (-ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z.c)
 *     ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z @ 0x180606598 (-CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall WorkspaceData::IconIsOnScreen(__int64 a1, float *a2)
{
  float v2; // xmm1_4
  bool result; // al

  result = 0;
  if ( *a2 >= 0.0 && (float)((float)((float)*(int *)(a1 + 24) + *(float *)(a1 + 32)) - 1.0) >= *a2 )
  {
    v2 = a2[1];
    if ( v2 >= 0.0 && (float)((float)((float)*(int *)(a1 + 28) + *(float *)(a1 + 36)) - 1.0) >= v2 )
      return 1;
  }
  return result;
}
