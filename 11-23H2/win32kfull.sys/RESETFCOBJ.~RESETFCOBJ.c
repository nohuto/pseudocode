/*
 * XREFs of ??1RESETFCOBJ@@QEAA@XZ
 * Callers:
 *     ?GreGetGlyphOutlineInternal@@YAKPEAUHDC__@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@HW4EntryPoint@RFONTOBJ@@@Z
 * Callees:
 *     ?vMakeInactive@RFONTOBJ@@QEAAXXZ
 *     ?vReleaseCache@RFONTOBJ@@QEAAXXZ
 */

void __fastcall RESETFCOBJ::~RESETFCOBJ(RFONTOBJ **this)
{
  if ( *(_DWORD *)this )
  {
    if ( !*((_DWORD *)this + 1) )
    {
      RFONTOBJ::vReleaseCache(this[1]);
      RFONTOBJ::vMakeInactive(this[1]);
    }
  }
}
