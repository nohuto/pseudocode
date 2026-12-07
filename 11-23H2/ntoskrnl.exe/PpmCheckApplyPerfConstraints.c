/*
 * XREFs of PpmCheckApplyPerfConstraints
 * Callers:
 *     PpmRegisterPerfCap
 * Callees:
 *     PpmCheckCustomRun
 */

void __fastcall PpmCheckApplyPerfConstraints(char a1)
{
  PpmCheckCustomRun((a1 != 0) + 1);
}
