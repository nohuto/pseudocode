/*
 * XREFs of GetWindowSubclass
 * Callers:
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z
 *     SHLimitInputEndSubclass
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

BOOL __stdcall GetWindowSubclass(HWND hWnd, SUBCLASSPROC pfnSubclass, UINT_PTR uIdSubclass, DWORD_PTR *pdwRefData)
{
  __int64 (__fastcall *v4)(HWND, SUBCLASSPROC, _QWORD, DWORD_PTR *); // rax

  v4 = (__int64 (__fastcall *)(HWND, SUBCLASSPROC, _QWORD, DWORD_PTR *))qword_180824D48;
  if ( qword_180824D48 == -1 )
  {
    GetProcFromComCtl32(&qword_180824D48, (const CHAR *)0x19B);
    v4 = (__int64 (__fastcall *)(HWND, SUBCLASSPROC, _QWORD, DWORD_PTR *))qword_180824D48;
  }
  if ( v4 )
  {
    LODWORD(v4) = v4(hWnd, pfnSubclass, 0LL, pdwRefData);
  }
  return (int)v4;
}
