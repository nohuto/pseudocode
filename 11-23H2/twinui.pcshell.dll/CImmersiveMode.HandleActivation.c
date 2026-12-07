/*
 * XREFs of ?HandleActivation@CImmersiveMode@@UEAAJW4ZBID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PrepareDeferredNotifications@CImmersiveMode@@AEAAXW4ZBID@@@Z
 *     ?_UpdateFallbackWindow@CImmersiveMode@@AEAAXXZ
 *     ?s_ModeFromZbid@CImmersiveMode@@CA?AW4IMM_SYSTEM_MODE@@W4ZBID@@@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     ?UpdateActivationFilter@CDesktopVisibilityChangeSource@CImmersiveMode@@QEAAXW4IMM_SYSTEM_MODE@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMode::HandleActivation(__int64 a1, int a2)
{
  CImmersiveMode *v4; // rdi
  _RTL_CRITICAL_SECTION *v5; // rsi
  int v6; // r14d
  int v8; // eax
  unsigned __int64 i; // rdi

  v4 = (CImmersiveMode *)(a1 - 88);
  v5 = (_RTL_CRITICAL_SECTION *)((a1 + 96) & -(__int64)(a1 != 88));
  v6 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v5, 1);
  if ( *(_DWORD *)(a1 + 160) != a2 )
  {
    CImmersiveMode::_PrepareDeferredNotifications((__int64)v4, a2);
    v8 = CImmersiveMode::s_ModeFromZbid(a2);
    if ( v8 != -1 && v8 != *(_DWORD *)(a1 + 248) )
    {
      *(_DWORD *)(a1 + 248) = v8;
      CImmersiveMode::_UpdateFallbackWindow(v4);
      for ( i = 0LL; i < *(_QWORD *)(a1 + 352); ++i )
      {
        CImmersiveMode::CDesktopVisibilityChangeSource::UpdateActivationFilter(
          *(_QWORD *)(*(_QWORD *)(a1 + 344) + 8 * i),
          *(_DWORD *)(a1 + 248));
      }
    }
  }
  if ( v6 >= 0 )
  {
    LeaveCriticalSection(v5);
  }
  return 0LL;
}
