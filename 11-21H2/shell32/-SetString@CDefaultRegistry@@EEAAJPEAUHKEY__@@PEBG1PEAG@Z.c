/*
 * XREFs of ?SetString@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAG@Z @ 0x180399640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefaultRegistry::SetString(
        CDefaultRegistry *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  return SHRegSetString(a2, a3, a4, (BYTE *)a5);
}
