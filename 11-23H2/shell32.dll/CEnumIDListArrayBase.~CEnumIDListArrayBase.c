/*
 * XREFs of ??1CEnumIDListArrayBase@@MEAA@XZ
 * Callers:
 *     ??_ECEnumIDListArrayBase@@MEAAPEAXI@Z
 *     ??_GCEnumChildIDListArray@@UEAAPEAXI@Z
 * Callees:
 *     FreeIDListArray
 */

void __fastcall CEnumIDListArrayBase::~CEnumIDListArrayBase(CEnumIDListArrayBase *this)
{
  bool v1; // zf

  v1 = *((_QWORD *)this + 1) == 0LL;
  *(_QWORD *)this = &CEnumIDListArrayBase::`vftable';
  if ( !v1 )
  {
    FreeIDListArray(*((LPITEMIDLIST **)this + 1), *((_DWORD *)this + 4));
  }
}
