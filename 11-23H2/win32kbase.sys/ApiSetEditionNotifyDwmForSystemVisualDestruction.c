/*
 * XREFs of ApiSetEditionNotifyDwmForSystemVisualDestruction
 * Callers:
 *     ?ClearSystemVisual@CHwndTargetProp@@QEAAHW4_HwndTargetType@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionNotifyDwmForSystemVisualDestruction(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !qword_1C028EE18 || (int)qword_1C028EE18() < 0 )
  {
    return 0LL;
  }
  if ( qword_1C028EE20 )
  {
    return (unsigned int)qword_1C028EE20(a1, a2);
  }
  return v2;
}
