/*
 * XREFs of SetPathWordBreakProc @ 0x18068C090
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805A5910 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CA228 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
    return (__int64 (__fastcall *)(__int64, __int64))result(a1, 1LL);
  return result;
}
