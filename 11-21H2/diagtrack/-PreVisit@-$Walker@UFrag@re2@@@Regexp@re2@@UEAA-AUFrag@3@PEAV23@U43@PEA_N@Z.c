/*
 * XREFs of ?PreVisit@?$Walker@UFrag@re2@@@Regexp@re2@@UEAA?AUFrag@3@PEAV23@U43@PEA_N@Z @ 0x18028EB20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::Regexp::Walker<re2::Frag>::PreVisit(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax

  v4 = *(_DWORD *)(a4 + 8);
  *(_QWORD *)a2 = *(_QWORD *)a4;
  *(_DWORD *)(a2 + 8) = v4;
  return a2;
}
