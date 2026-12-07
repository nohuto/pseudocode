/*
 * XREFs of FreeObject
 * Callers:
 *     ?bDeleteColorSpace@@YAHPEAUHCOLORSPACE__@@W4_CLEANUPTYPE@@@Z
 *     ?bGarbageCollect@EPATHOBJGC@@QEAA_NXZ
 *     ?GreCreateColorSpace@@YAPEAUHCOLORSPACE__@@PEAU_LOGCOLORSPACEEXW@@@Z
 *     EngDeleteDriverObj
 *     HmgAllocFast
 *     HmgFreeFast
 * Callees:
 *     FreeObjectFast
 */

void __fastcall FreeObject(__int64 a1, unsigned int a2)
{
  __int64 v4; // rax

  v4 = SGDGetSessionState(a1);
  FreeObjectFast(*(_QWORD *)(v4 + 24), a1, (void *)a2);
}
