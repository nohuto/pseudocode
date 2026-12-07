/*
 * XREFs of ?xxxFKRepeatRateTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AccessProceduresStream@@YAHPEAUtagKE@@KH@Z
 *     ApiSetEditionPostRitSound
 *     ApiSetEditionSetAccessibilityTimer
 *     xxxProcessKeyEvent
 */

void __fastcall xxxFKRepeatRateTimer(struct tagWND *a1, __int64 a2, __int64 a3)
{
  if ( (dword_1C028663C & 0x40) != 0 )
  {
    ApiSetEditionPostRitSound(4u, a2, 0LL);
  }
  gtmridFKResponse = ApiSetEditionSetAccessibilityTimer(a3, dword_1C0286648, (__int64)xxxFKRepeatRateTimer, 1u);
  if ( (unsigned int)AccessProceduresStream((struct tagKE *)&gFKKeyEvent, gFKExtraInformation, gFKNextProcIndex) )
  {
    xxxProcessKeyEvent((unsigned __int8 *)&gFKKeyEvent, gFKExtraInformation, 0, 0, 0LL, 0LL);
  }
}
