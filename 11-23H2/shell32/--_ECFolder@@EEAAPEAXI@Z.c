/*
 * XREFs of ??_ECFolder@@EEAAPEAXI@Z @ 0x180660688
 * Callers:
 *     ??_ECFolder@@GCI@EAAPEAXI@Z @ 0x180181E00 (--_ECFolder@@GCI@EAAPEAXI@Z.c)
 *     ??_ECFolder@@GFA@EAAPEAXI@Z @ 0x180181E20 (--_ECFolder@@GFA@EAAPEAXI@Z.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x180661770 (-Release@CFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolder@@EEAA@XZ @ 0x1801DE530 (--1CFolder@@EEAA@XZ.c)
 */

CFolder *__fastcall CFolder::`vector deleting destructor'(CFolder *this, char a2)
{
  CFolder::~CFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
