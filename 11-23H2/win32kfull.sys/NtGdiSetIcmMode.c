/*
 * XREFs of NtGdiSetIcmMode
 * Callers:
 *     <none>
 * Callees:
 *     ?GreSetICMMode@@YAHPEAUHDC__@@KK@Z
 */

__int64 __fastcall NtGdiSetIcmMode(__int64 a1, int a2, unsigned int a3)
{
  return GreSetICMMode(a1, a2, a3);
}
