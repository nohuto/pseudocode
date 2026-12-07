/*
 * XREFs of AllocateObject
 * Callers:
 *     ?GreCreateColorSpace@@YAPEAUHCOLORSPACE__@@PEAU_LOGCOLORSPACEEXW@@@Z
 *     HmgAllocFast
 * Callees:
 *     ?AllocateObjectFast@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@KKH@Z
 */

_QWORD *__fastcall AllocateObject(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v5; // esi
  __int64 v6; // rax

  v5 = a1;
  v6 = SGDGetSessionState(a1);
  return AllocateObjectFast(*(struct Gre::Base::SESSION_GLOBALS **)(v6 + 24), (void *)v5, a2, a3);
}
