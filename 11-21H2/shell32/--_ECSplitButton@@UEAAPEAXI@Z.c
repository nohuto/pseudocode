/*
 * XREFs of ??_ECSplitButton@@UEAAPEAXI@Z @ 0x1803CFD10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CSplitButton@@UEAA@XZ @ 0x1803CFBC8 (--1CSplitButton@@UEAA@XZ.c)
 */

CSplitButton *__fastcall CSplitButton::`vector deleting destructor'(CSplitButton *this, char a2)
{
  CSplitButton::~CSplitButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
