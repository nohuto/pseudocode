/*
 * XREFs of ?bInPrivatePFT@PFFOBJ@@QEBAHXZ
 * Callers:
 *     ?bAddHash@PFFOBJ@@QEAAHH@Z
 *     ?bFilterNotEnum@PFEOBJ@@QEAAHXZ
 *     ?GreGetUFI@@YAHPEAUHDC__@@PEAU_UNIVERSAL_FONT_ID@@PEAUtagDESIGNVECTOR@@PEAK33PEAPEAXW4EntryPoint@RFONTOBJ@@@Z
 *     ?vRemoveHash@PFFOBJ@@QEAAXXZ
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall PFFOBJ::bInPrivatePFT(PFFOBJ *this)
{
  return *(_QWORD *)(*(_QWORD *)this + 128LL) == *((_QWORD *)Gre::Base::Globals(this) + 796);
}
