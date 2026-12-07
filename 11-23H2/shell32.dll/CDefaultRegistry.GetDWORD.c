/*
 * XREFs of ?GetDWORD@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

LSTATUS __fastcall CDefaultRegistry::GetDWORD(
        CDefaultRegistry *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int *a5)
{
  return SHRegGetDWORD(a2, a3, a4, a5);
}
