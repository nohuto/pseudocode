/*
 * XREFs of ?UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z @ 0x180449680
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x180448518 (--_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z.c)
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x18044AB04 (-_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProgressDialog::UpdateLocations(
        CProgressDialog *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        IUnknown *a4)
{
  unsigned int LocationDisplayInfo; // esi
  LOCATIONDISPLAYINFO *v8; // rbx
  LOCATIONDISPLAYINFO *v9; // rbx
  LPARAM lParam; // [rsp+20h] [rbp-48h] BYREF

  LocationDisplayInfo = -2147418113;
  if ( *((_DWORD *)this + 44) && !*((_DWORD *)this + 49) )
  {
    LocationDisplayInfo = 1;
    if ( a2 )
    {
      lParam = 0LL;
      LocationDisplayInfo = CProgressDialog::_GetLocationDisplayInfo(this, a2, 1LL, &lParam);
      v8 = (LOCATIONDISPLAYINFO *)lParam;
      if ( !LocationDisplayInfo && PostMessageW(*((HWND *)this + 13), 0x8005u, 1uLL, lParam) )
        v8 = 0LL;
      if ( v8 )
        LOCATIONDISPLAYINFO::`scalar deleting destructor'(v8);
    }
    if ( a3 )
    {
      lParam = 0LL;
      LocationDisplayInfo = CProgressDialog::_GetLocationDisplayInfo(this, a3, 2LL, &lParam);
      v9 = (LOCATIONDISPLAYINFO *)lParam;
      if ( !LocationDisplayInfo && PostMessageW(*((HWND *)this + 13), 0x8005u, 2uLL, lParam) )
        v9 = 0LL;
      if ( v9 )
        LOCATIONDISPLAYINFO::`scalar deleting destructor'(v9);
    }
    IUnknown_Set((IUnknown **)this + 36, a4);
  }
  return LocationDisplayInfo;
}
