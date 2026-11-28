/*
 * XREFs of ??_GUIThreadInvoker@@QEAAPEAXI@Z @ 0x18000AE44
 * Callers:
 *     ??1CSettingsFlow@@MEAA@XZ @ 0x18000AD58 (--1CSettingsFlow@@MEAA@XZ.c)
 *     s_InitThread @ 0x180089CF0 (s_InitThread.c)
 * Callees:
 *     <none>
 */

UIThreadInvoker *__fastcall UIThreadInvoker::`scalar deleting destructor'(HWND *this)
{
  HWND v2; // rcx

  v2 = *this;
  if ( v2 )
    DestroyWindow(v2);
  operator delete(this);
  return (UIThreadInvoker *)this;
}
