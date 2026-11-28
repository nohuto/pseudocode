/*
 * XREFs of ??_ECWindowData@AsyncWindowOperation@Internal@Windows@@EEAAPEAXI@Z @ 0x1803D00A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWindowData@AsyncWindowOperation@Internal@Windows@@EEAA@XZ @ 0x1803CF904 (--1CWindowData@AsyncWindowOperation@Internal@Windows@@EEAA@XZ.c)
 */

Windows::Internal::AsyncWindowOperation::CWindowData *__fastcall Windows::Internal::AsyncWindowOperation::CWindowData::`vector deleting destructor'(
        Windows::Internal::AsyncWindowOperation::CWindowData *this,
        char a2)
{
  Windows::Internal::AsyncWindowOperation::CWindowData::~CWindowData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
