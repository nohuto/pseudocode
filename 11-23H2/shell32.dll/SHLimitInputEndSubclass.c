/*
 * XREFs of SHLimitInputEndSubclass
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCInputLimiter@@QEAAPEAXI@Z
 *     __security_check_cookie
 *     GetWindowSubclass
 *     RemoveWindowSubclass
 */

__int64 __fastcall SHLimitInputEndSubclass(HWND hWnd, __int64 a2, UINT_PTR a3)
{
  DWORD_PTR pdwRefData; // [rsp+20h] [rbp-18h] BYREF

  if ( GetWindowSubclass(hWnd, (SUBCLASSPROC)CInputLimiter::SubclassProc, a3, &pdwRefData) )
  {
    SendMessageW(hWnd, 0x113u, 0x1D8uLL, 0LL);
    RemoveWindowSubclass(hWnd, (SUBCLASSPROC)CInputLimiter::SubclassProc, 0LL);
    if ( pdwRefData )
    {
      CInputLimiter::`scalar deleting destructor'((CInputLimiter *)pdwRefData);
    }
  }
  return 0LL;
}
