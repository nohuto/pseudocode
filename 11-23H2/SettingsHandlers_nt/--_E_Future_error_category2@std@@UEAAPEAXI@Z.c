/*
 * XREFs of ??_E_Future_error_category2@std@@UEAAPEAXI@Z @ 0x18015B310
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 */

std::_Future_error_category2 *__fastcall std::_Future_error_category2::`vector deleting destructor'(
        std::_Future_error_category2 *this,
        char a2)
{
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
