/*
 * XREFs of ??_GCLayoutFolder@@EEAAPEAXI@Z @ 0x180365B10
 * Callers:
 *     ??_ECLayoutFolder@@GBA@EAAPEAXI@Z @ 0x18013D580 (--_ECLayoutFolder@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x1803679B0 (-Release@CLayoutFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x180365878 (--1CLayoutFolder@@EEAA@XZ.c)
 */

CLayoutFolder *__fastcall CLayoutFolder::`scalar deleting destructor'(CLayoutFolder *this, char a2)
{
  CLayoutFolder::~CLayoutFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
