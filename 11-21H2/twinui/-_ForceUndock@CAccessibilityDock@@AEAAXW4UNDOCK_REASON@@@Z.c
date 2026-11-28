/*
 * XREFs of ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x180121C18
 * Callers:
 *     ?DisplaySettingsChange@CAccessibilityDock@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1800164B0 (-DisplaySettingsChange@CAccessibilityDock@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 *     ?QueryWorkArea@CAccessibilityDock@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x180120930 (-QueryWorkArea@CAccessibilityDock@@UEAAJPEBUtagRECT@@PEAU2@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_GCUndockContext@@QEAAPEAXI@Z @ 0x18011FD50 (--_GCUndockContext@@QEAAPEAXI@Z.c)
 *     ?CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PEAPEAV1@@Z @ 0x18011FEBC (-CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PE.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x180121A2C (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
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
          CUndockContext::`scalar deleting destructor'(v4);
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
