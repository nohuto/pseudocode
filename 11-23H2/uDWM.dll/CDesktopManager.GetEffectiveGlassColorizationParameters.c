/*
 * XREFs of ?GetEffectiveGlassColorizationParameters@CDesktopManager@@QEAAXMU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@_NPEAVCGlassColorizationParameters@@@Z
 * Callers:
 *     ?GetTransparentGradientColorForAccent@CTopLevelWindow@@AEBAKXZ
 * Callees:
 *     ?AdjustWindowColorization@CGlassColorizationParameters@@QEAAXPEBTGpCC@@MU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@@Z
 */

__int64 __fastcall CDesktopManager::GetEffectiveGlassColorizationParameters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _OWORD *a5)
{
  __int64 v5; // r10
  int v7; // [rsp+48h] [rbp+20h] BYREF

  v5 = (__int64)a5;
  *a5 = *(_OWORD *)(a1 + 476);
  *(_OWORD *)(v5 + 16) = *(_OWORD *)(a1 + 492);
  v7 = *(_DWORD *)(a1 + 440);
  if ( !a4 && *(_BYTE *)(a1 + 25) )
  {
    a3 = (unsigned int)a3 | 4;
  }
  if ( *(_BYTE *)(a1 + 508) )
  {
    a3 = (unsigned int)a3 | 0x20;
  }
  return CGlassColorizationParameters::AdjustWindowColorization(
           (unsigned __int8 *)v5,
           (unsigned __int8 *)&v7,
           a3,
           (int *)(unsigned int)a3);
}
