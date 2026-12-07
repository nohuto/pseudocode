/*
 * XREFs of GetDesktopView
 * Callers:
 *     ??0CHMRefHwndByHandle@@QEAA@PEAUHWND__@@_N111@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*GetDesktopView())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028D1F0;
  if ( qword_1C028D1F0 )
  {
    return (__int64 (*)(void))qword_1C028D1F0();
  }
  return result;
}
