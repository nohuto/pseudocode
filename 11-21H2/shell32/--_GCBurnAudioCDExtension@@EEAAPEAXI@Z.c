/*
 * XREFs of ??_GCBurnAudioCDExtension@@EEAAPEAXI@Z @ 0x1801FB600
 * Callers:
 *     ?Release@CBurnAudioCDExtension@@UEAAKXZ @ 0x1801FEBF0 (-Release@CBurnAudioCDExtension@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CBurnAudioCDExtension@@EEAA@XZ @ 0x1801FB4A0 (--1CBurnAudioCDExtension@@EEAA@XZ.c)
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
