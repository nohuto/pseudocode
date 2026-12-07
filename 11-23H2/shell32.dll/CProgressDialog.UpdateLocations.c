/*
 * XREFs of ?UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProgressDialog::UpdateLocations(
        CProgressDialog *this,
        struct IUnknown *a2,
        struct IUnknown *a3,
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
      LocationDisplayInfo = CProgressDialog::_GetLocationDisplayInfo(
                              (__int64)this,
                              a2,
                              1,
                              (LOCATIONDISPLAYINFO **)&lParam);
      v8 = (LOCATIONDISPLAYINFO *)lParam;
      if ( !LocationDisplayInfo && PostMessageW(*((HWND *)this + 13), 0x8005u, 1uLL, lParam) )
      {
        v8 = 0LL;
      }
      if ( v8 )
      {
        LOCATIONDISPLAYINFO::`scalar deleting destructor'(v8);
      }
    }
    if ( a3 )
    {
      lParam = 0LL;
      LocationDisplayInfo = CProgressDialog::_GetLocationDisplayInfo(
                              (__int64)this,
                              a3,
                              2,
                              (LOCATIONDISPLAYINFO **)&lParam);
      v9 = (LOCATIONDISPLAYINFO *)lParam;
      if ( !LocationDisplayInfo && PostMessageW(*((HWND *)this + 13), 0x8005u, 2uLL, lParam) )
      {
        v9 = 0LL;
      }
      if ( v9 )
      {
        LOCATIONDISPLAYINFO::`scalar deleting destructor'(v9);
      }
    }
    IUnknown_Set((IUnknown **)this + 36, a4);
  }
  return LocationDisplayInfo;
}
