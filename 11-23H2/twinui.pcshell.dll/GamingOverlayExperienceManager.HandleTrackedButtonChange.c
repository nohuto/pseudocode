/*
 * XREFs of ?HandleTrackedButtonChange@GamingOverlayExperienceManager@@AEAAXUwrite_lock_required@wil@@_N_K@Z
 * Callers:
 *     ?HandleButtonEvent@GamingOverlayExperienceManager@@AEAAX_N0_K@Z
 * Callees:
 *     ?Cancel@?$consume_Windows_System_Threading_IThreadPoolTimer@UIThreadPoolTimer@Threading@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?SendGamepadCommand@GamingOverlayExperienceManager@@AEAAXW4SystemButtons@Gaming@Internal@Windows@@W4ButtonPressType@@@Z
 *     ?StartShortPressTimer@GamingOverlayExperienceManager@@AEAAXUwrite_lock_required@wil@@@Z
 */

void __fastcall GamingOverlayExperienceManager::HandleTrackedButtonChange(
        __int64 a1,
        __int64 a2,
        char a3,
        unsigned __int64 a4)
{
  __int64 v4; // rbx
  int v5; // edx
  int v6; // r8d
  unsigned __int64 v7; // rax

  v4 = a1;
  if ( *(_BYTE *)(a1 + 288) )
  {
    if ( !a3 )
    {
      return;
    }
    winrt::impl::consume_Windows_System_Threading_IThreadPoolTimer<winrt::Windows::System::Threading::IThreadPoolTimer>::Cancel((_QWORD *)(a1 + 280));
    v5 = *(_DWORD *)(v4 + 292);
    v6 = 2;
    a1 = v4;
    *(_BYTE *)(v4 + 288) = 0;
    goto LABEL_9;
  }
  if ( a3 )
  {
    return;
  }
  if ( *(_BYTE *)(a1 + 304) )
  {
    v7 = *(_QWORD *)(a1 + 296);
    if ( v7 < a4 )
    {
      if ( 1000LL * *(_QWORD *)(a1 + 312) >= a4 - v7 )
      {
        GamingOverlayExperienceManager::StartShortPressTimer(a1);
        goto LABEL_11;
      }
      v5 = *(_DWORD *)(a1 + 292);
      v6 = 1;
LABEL_9:
      GamingOverlayExperienceManager::SendGamepadCommand((GamingOverlayExperienceManager *)a1, v5, v6);
      *(_DWORD *)(v4 + 292) = 0;
LABEL_11:
      *(_BYTE *)(v4 + 304) = 0;
      return;
    }
  }
  *(_DWORD *)(a1 + 292) = 0;
  *(_BYTE *)(a1 + 304) = 0;
}
