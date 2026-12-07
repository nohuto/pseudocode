/*
 * XREFs of ?GetPillarBoxColor@CImmersiveState@@SAXPEAU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?SetupInstructions@CIconicAnimatedVisual@@AEAAJXZ
 * Callees:
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 *     GetStaticImmersiveColorPrivForHighContrastState
 */

void __fastcall CImmersiveState::GetPillarBoxColor(struct _D3DCOLORVALUE *a1, __int64 a2, __int64 a3, int *a4)
{
  char IsHighContrastMode; // al
  int StaticImmersiveColorPrivForHighContrastState; // eax
  D3DVALUE v7; // xmm0_4

  IsHighContrastMode = CDesktopManager::IsHighContrastMode((__int64)a1, a2, a3, a4);
  StaticImmersiveColorPrivForHighContrastState = GetStaticImmersiveColorPrivForHighContrastState(
                                                   570,
                                                   IsHighContrastMode);
  v7 = GammaLUT_sRGB_to_scRGB[(unsigned __int8)StaticImmersiveColorPrivForHighContrastState] / 255.0;
  a1->a = 1.0;
  a1->r = v7;
  a1->g = GammaLUT_sRGB_to_scRGB[(unsigned __int64)(unsigned __int16)StaticImmersiveColorPrivForHighContrastState >> 8]
        / 255.0;
  a1->b = GammaLUT_sRGB_to_scRGB[BYTE2(StaticImmersiveColorPrivForHighContrastState)] / 255.0;
}
