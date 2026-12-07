/*
 * XREFs of ??_ECCategoryEnum@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECCategoryEnum@@GCA@EAAPEAXI@Z
 *     ?Release@CCategoryEnum@@UEAAKXZ
 * Callees:
 *     ??1CCategoryEnum@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCategoryEnum *__fastcall CCategoryEnum::`vector deleting destructor'(CCategoryEnum *this, char a2)
{
  CCategoryEnum::~CCategoryEnum(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
