/*
 * XREFs of ?vUnmapFileFD@@YAXPEAU_FILEVIEW@@E@Z
 * Callers:
 *     ?UmfdEscEngMapFontFileFD@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     EngMapFontFileFDInternal
 *     EngUnmapFontFileFD
 * Callees:
 *     ?MmUnmapViewOfSection@UmfdHostLifeTimeManager@@SAJPEAX_K@Z
 *     ?vUnreferenceFileviewSection@@YAXPEAU_FILEVIEW@@@Z
 */

void __fastcall vUnmapFileFD(struct _FILEVIEW *a1, char a2)
{
  UmfdHostLifeTimeManager::MmUnmapViewOfSection(*((_QWORD *)a1 + 2), *((_QWORD *)a1 + 9));
  if ( !*((_QWORD *)a1 + 1) && a2 )
  {
    vUnreferenceFileviewSection(a1);
  }
  *((_DWORD *)a1 + 10) &= ~1u;
}
