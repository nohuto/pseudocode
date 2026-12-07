/*
 * XREFs of ??_ECKeyboardLogicSingleton@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKeyboardLogicSingleton@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CKeyboardLogicSingleton *__fastcall CKeyboardLogicSingleton::`vector deleting destructor'(
        CKeyboardLogicSingleton *this,
        char a2)
{
  CKeyboardLogicSingleton::~CKeyboardLogicSingleton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
