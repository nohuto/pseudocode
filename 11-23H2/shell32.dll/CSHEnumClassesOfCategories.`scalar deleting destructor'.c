/*
 * XREFs of ??_GCSHEnumClassesOfCategories@@MEAAPEAXI@Z
 * Callers:
 *     ?Release@CSHEnumClassesOfCategories@@UEAAKXZ
 * Callees:
 *     ??1CSHEnumClassesOfCategories@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void **__fastcall CSHEnumClassesOfCategories::`scalar deleting destructor'(void **this, char a2)
{
  CSHEnumClassesOfCategories::~CSHEnumClassesOfCategories(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
