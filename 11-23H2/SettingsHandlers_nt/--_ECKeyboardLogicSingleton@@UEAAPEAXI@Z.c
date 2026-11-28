/*
 * XREFs of ??_ECKeyboardLogicSingleton@@UEAAPEAXI@Z @ 0x1800C0820
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CKeyboardLogicSingleton@@UEAA@XZ @ 0x1800C0778 (--1CKeyboardLogicSingleton@@UEAA@XZ.c)
 */

CKeyboardLogicSingleton *__fastcall CKeyboardLogicSingleton::`vector deleting destructor'(
        CKeyboardLogicSingleton *this,
        char a2)
{
  CKeyboardLogicSingleton::~CKeyboardLogicSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
