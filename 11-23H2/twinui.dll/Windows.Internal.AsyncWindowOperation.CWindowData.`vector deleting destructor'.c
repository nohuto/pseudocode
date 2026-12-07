/*
 * XREFs of ??_ECWindowData@AsyncWindowOperation@Internal@Windows@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWindowData@AsyncWindowOperation@Internal@Windows@@EEAA@XZ
 */

Windows::Internal::AsyncWindowOperation::CWindowData *__fastcall Windows::Internal::AsyncWindowOperation::CWindowData::`vector deleting destructor'(
        Windows::Internal::AsyncWindowOperation::CWindowData *this,
        char a2)
{
  Windows::Internal::AsyncWindowOperation::CWindowData::~CWindowData(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
