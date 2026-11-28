/*
 * XREFs of ?Release@CBurnAudioCDExtension@@UEAAKXZ @ 0x18025FF40
 * Callers:
 *     ?Release@CBurnAudioCDExtension@@WBA@EAAKXZ @ 0x18016A160 (-Release@CBurnAudioCDExtension@@WBA@EAAKXZ.c)
 *     ?Release@CBurnAudioCDExtension@@WBI@EAAKXZ @ 0x18016A180 (-Release@CBurnAudioCDExtension@@WBI@EAAKXZ.c)
 *     ?Release@CBurnAudioCDExtension@@WCA@EAAKXZ @ 0x18016A1A0 (-Release@CBurnAudioCDExtension@@WCA@EAAKXZ.c)
 *     ?Release@CBurnAudioCDExtension@@WCI@EAAKXZ @ 0x18016A1C0 (-Release@CBurnAudioCDExtension@@WCI@EAAKXZ.c)
 *     CBurnAudioCDExtension_CreateInstance @ 0x18026DF40 (CBurnAudioCDExtension_CreateInstance.c)
 * Callees:
 *     ??_GCBurnAudioCDExtension@@EEAAPEAXI@Z @ 0x18025C960 (--_GCBurnAudioCDExtension@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CBurnAudioCDExtension::Release(CBurnAudioCDExtension *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 && this )
    CBurnAudioCDExtension::`scalar deleting destructor'(this, 1);
  return v1;
}
