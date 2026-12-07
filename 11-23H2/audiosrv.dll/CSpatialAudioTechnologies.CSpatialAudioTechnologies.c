/*
 * XREFs of ??0CSpatialAudioTechnologies@@QEAA@XZ
 * Callers:
 *     _dynamic_initializer_for__g_ListOfSpatialTech__
 * Callees:
 *     memset_0
 */

CSpatialAudioTechnologies *__fastcall CSpatialAudioTechnologies::CSpatialAudioTechnologies(
        CSpatialAudioTechnologies *this)
{
  g_ListOfSpatialTech = 0;
  InitializeCriticalSectionEx(&CriticalSection, 0, 0);
  dword_1801D0158 = 0;
  memset_0(&unk_1801D00E8, 0, 0x48uLL);
  return (CSpatialAudioTechnologies *)&g_ListOfSpatialTech;
}
