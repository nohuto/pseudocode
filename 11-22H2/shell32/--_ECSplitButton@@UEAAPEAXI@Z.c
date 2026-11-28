/*
 * XREFs of ??_ECSplitButton@@UEAAPEAXI@Z @ 0x180450300
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CSplitButton@@UEAA@XZ @ 0x1801C2D82 (--1CSplitButton@@UEAA@XZ.c)
 */

CSplitButton *__fastcall CSplitButton::`vector deleting destructor'(CSplitButton *this, char a2)
{
  CSplitButton::~CSplitButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
