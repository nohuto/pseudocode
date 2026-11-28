/*
 * XREFs of DestroyPropsheetPageArray @ 0x18068B810
 * Callers:
 *     SHOpenPropSheetW @ 0x18039A0C0 (SHOpenPropSheetW.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CA228 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
