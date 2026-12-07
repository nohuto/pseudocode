/*
 * XREFs of IsGetDesktopViewSupported
 * Callers:
 *     ??0CHMRefHwndByHandle@@QEAA@PEAUHWND__@@_N111@Z
 *     ValidateHwndEx
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsGetDesktopViewSupported()
{
  if ( qword_1C028D1E8 )
  {
    return qword_1C028D1E8();
  }
  else
  {
    return 3221225659LL;
  }
}
