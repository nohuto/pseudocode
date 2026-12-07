/*
 * XREFs of ??_GUIThreadInvoker@@QEAAPEAXI@Z
 * Callers:
 *     ??1CSettingsFlow@@MEAA@XZ
 *     s_InitThread
 * Callees:
 *     <none>
 */

UIThreadInvoker *__fastcall UIThreadInvoker::`scalar deleting destructor'(HWND *this)
{
  HWND v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    DestroyWindow(v2);
  }
  operator delete((__int64)this);
  return (UIThreadInvoker *)this;
}
