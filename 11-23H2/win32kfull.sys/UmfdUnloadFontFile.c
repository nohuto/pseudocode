/*
 * XREFs of UmfdUnloadFontFile
 * Callers:
 *     UmfdLoadFontFile
 * Callees:
 *     UmfdUnloadFontFileInternal
 */

__int64 __fastcall UmfdUnloadFontFile(PVOID pv)
{
  unsigned int v2; // ebx

  v2 = UmfdUnloadFontFileInternal((__int64)pv);
  EngFreeMem(pv);
  return v2;
}
