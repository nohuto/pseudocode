/*
 * XREFs of ?ValidateActivation@CTaskWindow@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Invoke@CTaskWindow@@AEAAJW4WINDOW_ACTION_TYPE@1@@Z
 */

bool __fastcall CTaskWindow::ValidateActivation(CTaskWindow *this)
{
  char v1; // bl

  v1 = 0;
  if ( (*((_BYTE *)this + 60) & 4) == 0 )
  {
    return (int)CTaskWindow::_Invoke((__int64)this - 8, 2) >= 0;
  }
  return v1;
}
