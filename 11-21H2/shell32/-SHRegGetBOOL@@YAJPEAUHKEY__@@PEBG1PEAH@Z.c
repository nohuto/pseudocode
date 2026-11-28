/*
 * XREFs of ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x18027344C
 * Callers:
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1804DA434 (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D8770 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 __fastcall SHRegGetBOOL(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, int *a4)
{
  return SHRegGetBOOLWithREGSAM(a1, a2, a3, 0, a4);
}
