/*
 * XREFs of ?UserTextOutWInternal@@YAHPEAUHDC__@@HHPEBGIK@Z
 * Callers:
 *     <none>
 * Callees:
 *     GreExtTextOutW
 */

__int64 __fastcall UserTextOutWInternal(__int64 a1, LONG a2, LONG a3, unsigned __int16 *a4, unsigned int a5)
{
  return GreExtTextOutW(a1, a2, a3, 0, 0LL, a4, a5);
}
