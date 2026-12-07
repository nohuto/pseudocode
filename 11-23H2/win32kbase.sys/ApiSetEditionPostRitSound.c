/*
 * XREFs of ApiSetEditionPostRitSound
 * Callers:
 *     ?FilterKeys@@YAHPEAUtagKE@@KH@Z
 *     ?FKActivationTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?HighContrastHotKey@@YAHPEAUtagKE@@KH@Z
 *     ?MouseKeys@@YAHPEAUtagKE@@KH@Z
 *     ?ToggleKeys@@YAHPEAUtagKE@@KH@Z
 *     ?TurnOffMouseKeys@@YAXXZ
 *     ?xxxAccessTimeOutTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxFKAcceptanceDelayTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxFKRepeatRateTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxMKToggleMouseKeys@@YAHG@Z
 *     ?xxxStickyKeys@@YAHPEAUtagKE@@KH@Z
 *     ?xxxToggleKeysTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxTwoKeysDown@@YAHH@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionPostRitSound(unsigned int a1, __int64 a2, __int64 a3))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028E3F8;
  if ( qword_1C028E3F8 )
  {
    result = (__int64 (*)(void))qword_1C028E3F8();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028E400;
      if ( qword_1C028E400 )
      {
        return (__int64 (*)(void))qword_1C028E400(a1, 0LL, a3);
      }
    }
  }
  return result;
}
