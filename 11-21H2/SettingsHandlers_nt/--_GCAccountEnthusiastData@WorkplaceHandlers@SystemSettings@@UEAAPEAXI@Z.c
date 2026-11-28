/*
 * XREFs of ??_GCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x18016C990
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 */

HSTRING *__fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::`scalar deleting destructor'(
        HSTRING *this,
        char a2)
{
  *this = (HSTRING)&SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::`vftable';
  WindowsDeleteString(this[1]);
  WindowsDeleteString(this[2]);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
