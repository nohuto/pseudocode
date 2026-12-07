/*
 * XREFs of SetPathWordBreakProc
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 (__fastcall *__fastcall SetPathWordBreakProc(__int64 a1))(__int64, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64); // rax

  result = (__int64 (__fastcall *)(__int64, __int64))qword_180824D60;
  if ( qword_180824D60 == -1 )
  {
    GetProcFromComCtl32(&qword_180824D60, (const CHAR *)0x180);
    result = (__int64 (__fastcall *)(__int64, __int64))qword_180824D60;
  }
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, __int64))result(a1, 1LL);
  }
  return result;
}
