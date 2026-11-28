/*
 * XREFs of ??_GUIThreadInvoker@@QEAAPEAXI@Z @ 0x18007C848
 * Callers:
 *     s_InitThread @ 0x1800757D0 (s_InitThread.c)
 *     ??1CSettingsFlow@@MEAA@XZ @ 0x18007C4C0 (--1CSettingsFlow@@MEAA@XZ.c)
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
