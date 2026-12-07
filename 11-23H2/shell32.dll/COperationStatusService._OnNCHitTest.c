/*
 * XREFs of ?_OnNCHitTest@COperationStatusService@@AEAA_J_J@Z
 * Callers:
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z
 * Callees:
 *     <none>
 */

LRESULT __fastcall COperationStatusService::_OnNCHitTest(COperationStatusService *this, LPARAM a2)
{
  HWND HWND; // rax
  LRESULT result; // rax

  HWND = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
  result = DefWindowProcW(HWND, 0x84u, 0LL, a2);
  if ( result >= 10 && result <= 17 )
  {
    if ( (_DWORD)result == 10 || (_DWORD)result == 11 )
    {
      return 18LL;
    }
    else if ( (_DWORD)result == 13 || (_DWORD)result == 14 )
    {
      return 12LL;
    }
    else if ( (unsigned int)(result - 16) <= 1 )
    {
      return 15LL;
    }
  }
  return result;
}
