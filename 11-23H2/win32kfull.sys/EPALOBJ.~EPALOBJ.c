/*
 * XREFs of ??1EPALOBJ@@QEAA@XZ
 * Callers:
 *     EngHTBlt
 *     GreCreateHalftonePalette
 *     GreGetPaletteEntries
 *     NtGdiEngDeletePalette
 *     NtGdiResizePalette
 * Callees:
 *     <none>
 */

void __fastcall EPALOBJ::~EPALOBJ(EPALOBJ *this)
{
  if ( *(_QWORD *)this )
  {
    DEC_SHARE_REF_CNT();
  }
}
