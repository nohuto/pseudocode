/*
 * XREFs of ?Copy@?$Walker@UFrag@re2@@@Regexp@re2@@UEAA?AUFrag@3@U43@@Z @ 0x1802CAA30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::Regexp::Walker<re2::Frag>::Copy(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax

  v3 = *(_DWORD *)(a3 + 8);
  *(_QWORD *)a2 = *(_QWORD *)a3;
  *(_DWORD *)(a2 + 8) = v3;
  return a2;
}
