/*
 * XREFs of ?PostVisit@?$Walker@UFrag@re2@@@Regexp@re2@@UEAA?AUFrag@3@PEAV23@U43@1PEAU43@H@Z @ 0x1802CA240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::Regexp::Walker<re2::Frag>::PostVisit(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  int v5; // eax

  v5 = *(_DWORD *)(a5 + 8);
  *(_QWORD *)a2 = *(_QWORD *)a5;
  *(_DWORD *)(a2 + 8) = v5;
  return a2;
}
