/*
 * XREFs of ?xxxFKAcceptanceDelayTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AccessProceduresStream@@YAHPEAUtagKE@@KH@Z
 *     ApiSetEditionPostRitSound
 *     ApiSetEditionSetAccessibilityTimer
 *     xxxProcessKeyEvent
 */

void __fastcall xxxFKAcceptanceDelayTimer(struct tagWND *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edx
  __int64 v5; // rax

  if ( (dword_1C028663C & 0x40) != 0 )
  {
    ApiSetEditionPostRitSound(4u, a2, 0LL);
  }
  if ( (unsigned int)AccessProceduresStream((struct tagKE *)&gFKKeyEvent, gFKExtraInformation, gFKNextProcIndex) )
  {
    xxxProcessKeyEvent((unsigned __int8 *)&gFKKeyEvent, gFKExtraInformation, 0, 0, 0LL, 0LL);
  }
  v4 = dword_1C0286648;
  if ( dword_1C0286648 )
  {
    if ( dword_1C0286644 )
    {
      v4 = dword_1C0286644;
    }
    v5 = ApiSetEditionSetAccessibilityTimer(a3, v4, (__int64)xxxFKRepeatRateTimer, 1u);
    gtmridFKAcceptanceDelay = 0LL;
    gtmridFKResponse = v5;
  }
  else
  {
    gdwPUDFlags |= 0x800u;
  }
}
