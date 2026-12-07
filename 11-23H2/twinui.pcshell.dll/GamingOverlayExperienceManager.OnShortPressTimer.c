/*
 * XREFs of ?OnShortPressTimer@GamingOverlayExperienceManager@@AEAAXUThreadPoolTimer@Threading@System@Windows@winrt@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Cancel@?$consume_Windows_System_Threading_IThreadPoolTimer@UIThreadPoolTimer@Threading@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?SendGamepadCommand@GamingOverlayExperienceManager@@AEAAXW4SystemButtons@Gaming@Internal@Windows@@W4ButtonPressType@@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall GamingOverlayExperienceManager::OnShortPressTimer(__int64 a1, winrt::Windows::Foundation::IUnknown *a2)
{
  RTL_SRWLOCK *v4; // rdi
  int v5; // edx

  v4 = (RTL_SRWLOCK *)(a1 + 216);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 216));
  if ( *(_BYTE *)(a1 + 288) )
  {
    v5 = *(_DWORD *)(a1 + 292);
    if ( v5 && !*(_BYTE *)(a1 + 304) )
    {
      GamingOverlayExperienceManager::SendGamepadCommand((GamingOverlayExperienceManager *)a1, v5, 0);
      *(_DWORD *)(a1 + 292) = 0;
      *(_BYTE *)(a1 + 304) = 0;
    }
    if ( *(_BYTE *)(a1 + 288) )
    {
      winrt::impl::consume_Windows_System_Threading_IThreadPoolTimer<winrt::Windows::System::Threading::IThreadPoolTimer>::Cancel((_QWORD *)(a1 + 280));
      *(_BYTE *)(a1 + 288) = 0;
    }
  }
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
  if ( *(_QWORD *)a2 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(a2);
  }
}
