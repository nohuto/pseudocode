/*
 * XREFs of DestroyPropsheetPageArray
 * Callers:
 *     SHOpenPropSheetW
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 (__fastcall *__fastcall DestroyPropsheetPageArray(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_180824D68;
  if ( qword_180824D68 == -1 )
  {
    GetProcFromComCtl32(&qword_180824D68, (const CHAR *)0xA5);
    result = (__int64 (__fastcall *)(__int64))qword_180824D68;
  }
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64))result(a1);
  }
  return result;
}
