/*
 * XREFs of ??1CEnumIDListArrayBase@@MEAA@XZ @ 0x1803680F0
 * Callers:
 *     ??_GCEnumChildIDListArray@@UEAAPEAXI@Z @ 0x180368510 (--_GCEnumChildIDListArray@@UEAAPEAXI@Z.c)
 *     ??_ECEnumIDListArrayBase@@MEAAPEAXI@Z @ 0x1803685B0 (--_ECEnumIDListArrayBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     FreeIDListArray @ 0x1803864D4 (FreeIDListArray.c)
 */

void __fastcall CEnumIDListArrayBase::~CEnumIDListArrayBase(CEnumIDListArrayBase *this)
{
  bool v1; // zf

  v1 = *((_QWORD *)this + 1) == 0LL;
  *(_QWORD *)this = &CEnumIDListArrayBase::`vftable';
  if ( !v1 )
    FreeIDListArray(*((LPITEMIDLIST **)this + 1), *((_DWORD *)this + 4));
}
