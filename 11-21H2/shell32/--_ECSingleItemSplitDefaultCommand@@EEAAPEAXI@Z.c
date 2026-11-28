/*
 * XREFs of ??_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z @ 0x1802B2410
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CSingleItemSplitDefaultCommand@@EEAA@XZ @ 0x1802A6CCC (--1CSingleItemSplitDefaultCommand@@EEAA@XZ.c)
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
