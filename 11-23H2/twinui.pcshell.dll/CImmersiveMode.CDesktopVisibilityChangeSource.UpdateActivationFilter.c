/*
 * XREFs of ?UpdateActivationFilter@CDesktopVisibilityChangeSource@CImmersiveMode@@QEAAXW4IMM_SYSTEM_MODE@@@Z
 * Callers:
 *     ??0CDesktopVisibilityChangeSource@CImmersiveMode@@QEAA@PEAUIImmersiveMonitor@@K_N0W4IMM_SYSTEM_MODE@@@Z
 *     ?_HandleDesktopVisibilityChange@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N1@Z
 *     ?_OnLauncherVisibilityChanged@CImmersiveMode@@AEAAXXZ
 *     ?HandleActivation@CImmersiveMode@@UEAAJW4ZBID@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_ldddd
 */

ULONG __fastcall CImmersiveMode::CDesktopVisibilityChangeSource::UpdateActivationFilter(__int64 a1, int a2)
{
  unsigned __int8 v2; // r8
  PSRWLOCK v4; // rax
  int v5; // edi
  ULONG result; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  if ( !a2 && (!*(_BYTE *)(a1 + 12) || *(_BYTE *)(a1 + 13) || *(_BYTE *)(a1 + 14)) )
  {
    v2 = 1;
  }
  if ( v2 != *(_BYTE *)(a1 + 15) )
  {
    v4 = CApplicationManagerUtility::g_pIAMGlobals;
    *(_BYTE *)(a1 + 15) = v2;
    v5 = v2;
    (*(void (__fastcall **)(PVOID, _QWORD, _QWORD))(*(_QWORD *)v4[16].Ptr + 48LL))(v4[16].Ptr, *(_QWORD *)(a1 + 16), v2);
    result = (unsigned int)WPP_GLOBAL_Control;
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 )
    {
      result = GetWindowRect(*(HWND *)(a1 + 16), &Rect);
      if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        return WPP_SF_ldddd(WPP_GLOBAL_Control->Logger, v7, v8, v5, Rect.left, Rect.top, Rect.right, Rect.bottom);
      }
    }
  }
  return result;
}
