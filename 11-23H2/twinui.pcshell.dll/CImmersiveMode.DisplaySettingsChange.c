/*
 * XREFs of ?DisplaySettingsChange@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegisterDesktopVisibilitySource@CImmersiveMode@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?_UnregisterDesktopVisibilitySource@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@@Z
 *     ?MonitorRectChanged@CDesktopVisibilityChangeSource@CImmersiveMode@@QEAAXXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CImmersiveMode::DisplaySettingsChange(__int64 a1, IUnknown *a2, char a3)
{
  CImmersiveMode *v6; // rcx
  __int64 v7; // rdi
  int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( (a3 & 0x20) != 0 )
  {
    if ( ((int (__fastcall *)(IUnknown *, int *))a2->lpVtbl[2].QueryInterface)(a2, &v8) >= 0 )
    {
      v6 = (CImmersiveMode *)(a1 - 136);
      if ( v8 )
      {
        CImmersiveMode::_RegisterDesktopVisibilitySource(v6, a2);
      }
      else
      {
        CImmersiveMode::_UnregisterDesktopVisibilitySource(v6, a2);
      }
    }
  }
  else if ( (a3 & 1) != 0 )
  {
    v7 = 0LL;
    if ( *(_QWORD *)(a1 + 304) )
    {
      while ( !(unsigned int)SHIsSameObject(**(struct IUnknown ***)(*(_QWORD *)(a1 + 296) + 8 * v7), a2) )
      {
        if ( (unsigned __int64)++v7 >= *(_QWORD *)(a1 + 304) )
        {
          return 0LL;
        }
      }
      CImmersiveMode::CDesktopVisibilityChangeSource::MonitorRectChanged(*(HWND **)(*(_QWORD *)(a1 + 296) + 8 * v7));
    }
  }
  return 0LL;
}
