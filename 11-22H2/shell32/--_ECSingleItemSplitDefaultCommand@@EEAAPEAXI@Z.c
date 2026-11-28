/*
 * XREFs of ??_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z @ 0x180309C60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CSingleItemSplitDefaultCommand@@EEAA@XZ @ 0x1802FCA0C (--1CSingleItemSplitDefaultCommand@@EEAA@XZ.c)
 */

CSingleItemSplitDefaultCommand *__fastcall CSingleItemSplitDefaultCommand::`vector deleting destructor'(
        CSingleItemSplitDefaultCommand *this,
        char a2)
{
  CSingleItemSplitDefaultCommand::~CSingleItemSplitDefaultCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
