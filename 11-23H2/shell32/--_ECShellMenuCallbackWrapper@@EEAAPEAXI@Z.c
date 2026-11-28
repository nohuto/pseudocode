/*
 * XREFs of ??_ECShellMenuCallbackWrapper@@EEAAPEAXI@Z @ 0x18066A4EC
 * Callers:
 *     ??_ECShellMenuCallbackWrapper@@G7EAAPEAXI@Z @ 0x180182F00 (--_ECShellMenuCallbackWrapper@@G7EAAPEAXI@Z.c)
 *     ?Release@CShellMenuCallbackWrapper@@UEAAKXZ @ 0x18066ADC0 (-Release@CShellMenuCallbackWrapper@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CShellMenuCallbackWrapper@@EEAA@XZ @ 0x18066A424 (--1CShellMenuCallbackWrapper@@EEAA@XZ.c)
 */

CShellMenuCallbackWrapper *__fastcall CShellMenuCallbackWrapper::`vector deleting destructor'(
        CShellMenuCallbackWrapper *this,
        char a2)
{
  CShellMenuCallbackWrapper::~CShellMenuCallbackWrapper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
