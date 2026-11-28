/*
 * XREFs of DestroyPropsheetPageArray @ 0x18068C250
 * Callers:
 *     SHOpenPropSheetW @ 0x18039A8E0 (SHOpenPropSheetW.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008E804 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall DestroyPropsheetPageArray(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_180824DB8;
  if ( qword_180824DB8 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180824DB8, (const CHAR *)0xA5);
    result = (__int64 (__fastcall *)(__int64))qword_180824DB8;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
