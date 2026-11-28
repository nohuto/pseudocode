/*
 * XREFs of ?_OnNCHitTest@COperationStatusService@@AEAA_J_J@Z @ 0x1801BB6B8
 * Callers:
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z @ 0x1801B85B0 (-OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall COperationStatusService::_OnNCHitTest(COperationStatusService *this, LPARAM a2)
{
  HWND HWND; // rax
  LRESULT result; // rax

  HWND = DirectUI::NativeHWNDHost::GetHWND(this);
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
