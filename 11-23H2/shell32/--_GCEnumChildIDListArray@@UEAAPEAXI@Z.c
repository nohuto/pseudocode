/*
 * XREFs of ??_GCEnumChildIDListArray@@UEAAPEAXI@Z @ 0x180367D10
 * Callers:
 *     ??_ECEnumChildIDListArray@@WCA@EAAPEAXI@Z @ 0x180170140 (--_ECEnumChildIDListArray@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CEnumIDListArrayBase@@MEAA@XZ @ 0x1803678F4 (--1CEnumIDListArrayBase@@MEAA@XZ.c)
 *     ??1CEnumIDListBase@@MEAA@XZ @ 0x180367924 (--1CEnumIDListBase@@MEAA@XZ.c)
 */

CEnumChildIDListArray *__fastcall CEnumChildIDListArray::`scalar deleting destructor'(
        CEnumChildIDListArray *this,
        char a2)
{
  CEnumIDListArrayBase::~CEnumIDListArrayBase((CEnumChildIDListArray *)((char *)this + 32));
  CEnumIDListBase::~CEnumIDListBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
