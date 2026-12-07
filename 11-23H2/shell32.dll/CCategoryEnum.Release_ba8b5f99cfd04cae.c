/*
 * XREFs of ?Release@CCategoryEnum@@UEAAKXZ
 * Callers:
 *     ?Release@CCategoryEnum@@W7EAAKXZ
 *     ?Release@CCategoryEnum@@WBA@EAAKXZ
 *     ?Release@CCategoryEnum@@WBI@EAAKXZ
 *     ?Release@CCategoryEnum@@WCA@EAAKXZ
 *     CCategoryEnum_CreateInstance
 * Callees:
 *     ??_ECCategoryEnum@@EEAAPEAXI@Z
 */

__int64 __fastcall CCategoryEnum::Release(CCategoryEnum *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 56);
  if ( !v1 && this )
  {
    CCategoryEnum::`vector deleting destructor'(this, 1);
  }
  return v1;
}
