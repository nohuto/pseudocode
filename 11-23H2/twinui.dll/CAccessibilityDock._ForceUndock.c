/*
 * XREFs of ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z
 * Callers:
 *     ?DisplaySettingsChange@CAccessibilityDock@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?QueryWorkArea@CAccessibilityDock@@UEAAJPEBUtagRECT@@PEAU2@@Z
 * Callees:
 *     ??_GCUndockContext@@QEAAPEAXI@Z
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ
 *     ?CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PEAPEAV1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAccessibilityDock::_ForceUndock(__int64 a1, int a2)
{
  CUndockContext *v4; // rdi
  __int64 v5; // rcx
  void *pData; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 144) )
  {
    CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)a1);
    if ( (int)CUndockContext::CreateInstance(*(IUnknown **)(a1 + 160), a2, (CUndockContext **)&pData) >= 0 )
    {
      v4 = (CUndockContext *)pData;
      if ( !SHCreateThread(CAccessibilityDock::_s_ForceUndockProc, pData, 8u, 0LL) )
      {
        if ( v4 )
        {
          CUndockContext::`scalar deleting destructor'(v4);
        }
      }
    }
    v5 = *(_QWORD *)(a1 + 160);
    if ( v5 )
    {
      *(_QWORD *)(a1 + 160) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
}
