/*
 * XREFs of ??_GCMVPEditControl@@UEAAPEAXI@Z @ 0x18041B3C0
 * Callers:
 *     ??_ECMVPEditControl@@WBA@EAAPEAXI@Z @ 0x180174840 (--_ECMVPEditControl@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CMVPEditControl@@UEAA@XZ @ 0x18041AF6C (--1CMVPEditControl@@UEAA@XZ.c)
 */

CMVPEditControl *__fastcall CMVPEditControl::`scalar deleting destructor'(CMVPEditControl *this, char a2)
{
  CMVPEditControl::~CMVPEditControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
