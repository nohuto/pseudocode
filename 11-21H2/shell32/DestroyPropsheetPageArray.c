/*
 * XREFs of DestroyPropsheetPageArray @ 0x1805DE8DC
 * Callers:
 *     SHOpenPropSheetW @ 0x180323C40 (SHOpenPropSheetW.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BF8D8 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall DestroyPropsheetPageArray(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_180755D18;
  if ( qword_180755D18 == -1 )
  {
    GetProcFromComCtl32(&qword_180755D18, (const CHAR *)0xA5);
    result = (__int64 (__fastcall *)(__int64))qword_180755D18;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
