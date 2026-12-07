/*
 * XREFs of ?bValid@FHOBJ@@QEBAHXZ
 * Callers:
 *     ?bAddHash@PFFOBJ@@QEAAHH@Z
 *     ?bCleanupFontHash@@YAHPEAPEAU_FONTHASH@@@Z
 *     ?bFindBitmapFont@MAPPER@@QEAAHPEBG@Z
 *     ?EnumDeviceAndEngine@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2AEAVPFFOBJ@@AEAVPDEVOBJ@@PEAVDCOBJ@@PEAKPEAX@Z
 *     ?EnumEngineOnly@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2PEAVDCOBJ@@PEAKPEAX@Z
 *     ?vRemoveHash@PFFOBJ@@QEAAXXZ
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall FHOBJ::bValid(FHOBJ *this)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( *(_QWORD *)this )
  {
    return **(_QWORD **)this != 0LL;
  }
  return result;
}
