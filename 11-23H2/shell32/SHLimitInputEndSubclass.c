/*
 * XREFs of SHLimitInputEndSubclass @ 0x180399910
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x1800C98A4 (RemoveWindowSubclass.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     GetWindowSubclass @ 0x1801E0550 (GetWindowSubclass.c)
 *     ??_GCInputLimiter@@QEAAPEAXI@Z @ 0x180398748 (--_GCInputLimiter@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall SHLimitInputEndSubclass(HWND hWnd, __int64 a2, UINT_PTR a3)
{
  DWORD_PTR pdwRefData; // [rsp+20h] [rbp-18h] BYREF

  if ( GetWindowSubclass(hWnd, (SUBCLASSPROC)CInputLimiter::SubclassProc, a3, &pdwRefData) )
  {
    SendMessageW(hWnd, 0x113u, 0x1D8uLL, 0LL);
    RemoveWindowSubclass(hWnd, (SUBCLASSPROC)CInputLimiter::SubclassProc, 0LL);
    if ( pdwRefData )
      CInputLimiter::`scalar deleting destructor'((CInputLimiter *)pdwRefData);
  }
  return 0LL;
}
