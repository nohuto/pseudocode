/*
 * XREFs of ??_GFxString@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxString@@UEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxString *__fastcall FxString::`scalar deleting destructor'(FxString *this, char a2)
{
  FxString::~FxString(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
