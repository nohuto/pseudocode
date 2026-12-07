/*
 * XREFs of ?FindPendingViewByHwnd@PeoplePaneViewManager@@AEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z
 * Callers:
 *     ?HandleViewReady@PeoplePaneViewManager@@AEAAJHAEAV?$shared_ptr@UPeoplePaneViewInfo@@@std@@@Z
 * Callees:
 *     ?GetHwndFromView@PeoplePaneViewManager@@AEAAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PeoplePaneViewManager::FindPendingViewByHwnd(
        RTL_SRWLOCK *this,
        HWND a2,
        int (__fastcall ****a3)(struct IApplicationView *, GUID *, __int64 *))
{
  RTL_SRWLOCK *v6; // rsi
  PeoplePaneViewManager *v7; // rcx
  int (__fastcall ****Ptr)(struct IApplicationView *, GUID *, __int64 *); // rdi
  int (__fastcall ****v9)(struct IApplicationView *, GUID *, __int64 *); // rbx
  unsigned int v10; // ebx

  v6 = this + 20;
  AcquireSRWLockExclusive(this + 20);
  Ptr = (int (__fastcall ****)(struct IApplicationView *, GUID *, __int64 *))this[21].Ptr;
  v9 = (int (__fastcall ****)(struct IApplicationView *, GUID *, __int64 *))this[22].Ptr;
  while ( 1 )
  {
    if ( Ptr == v9 )
    {
      v10 = -2147023728;
      goto LABEL_6;
    }
    if ( (HWND)PeoplePaneViewManager::GetHwndFromView(v7, *Ptr) == a2 )
    {
      break;
    }
    ++Ptr;
  }
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)Ptr);
  *a3 = *Ptr;
  v10 = 0;
LABEL_6:
  if ( v6 )
  {
    ReleaseSRWLockExclusive(v6);
  }
  return v10;
}
