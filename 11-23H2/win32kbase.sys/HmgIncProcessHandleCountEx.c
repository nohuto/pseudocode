/*
 * XREFs of HmgIncProcessHandleCountEx
 * Callers:
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@KHH@Z
 *     ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@PEAXKE@Z
 *     GreSetBrushOwner
 *     HmgAllocFast
 *     HmgSetOwner
 * Callees:
 *     HmgIncProcessHandleCountExFast
 */

__int64 __fastcall HmgIncProcessHandleCountEx(int a1, __int64 a2, int a3)
{
  __int64 v5; // rax
  char v6; // r8

  v5 = SGDGetSessionState();
  return HmgIncProcessHandleCountExFast(*(struct Gre::Base::SESSION_GLOBALS **)(v5 + 24), a1, v6, a3);
}
