/*
 * XREFs of ??_GCBurnAudioCDExtension@@EEAAPEAXI@Z @ 0x18025C960
 * Callers:
 *     ?Release@CBurnAudioCDExtension@@UEAAKXZ @ 0x18025FF40 (-Release@CBurnAudioCDExtension@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CBurnAudioCDExtension@@EEAA@XZ @ 0x18025C7E8 (--1CBurnAudioCDExtension@@EEAA@XZ.c)
 */

CBurnAudioCDExtension *__fastcall CBurnAudioCDExtension::`scalar deleting destructor'(
        CBurnAudioCDExtension *this,
        char a2)
{
  CBurnAudioCDExtension::~CBurnAudioCDExtension(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
