/*
 * XREFs of ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18005B208
 * Callers:
 *     ?DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180015950 (-DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_.c)
 *     ?PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ @ 0x18005ACE0 (-PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ.c)
 *     ?MonitorAdded@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@@Z @ 0x18010DAE0 (-MonitorAdded@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?OnDesktopVisibilityChanged@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@H@Z @ 0x18010DB00 (-OnDesktopVisibilityChanged@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_MONITOR_DATA@@PEA_N@Z @ 0x18005B5EC (-_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_M.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180069A90 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveShellNotifier::_PublishWNFMonitorModeState(CImmersiveShellNotifier *this)
{
  int v2; // eax
  unsigned int *v3; // rbx
  unsigned int v4; // r15d
  unsigned int v5; // r14d
  __int64 v6; // rsi
  __int64 (__fastcall *v7)(__int64, _QWORD, struct IImmersiveMonitor **); // rdi
  int v8; // edi
  unsigned int v9; // eax
  unsigned __int128 v10; // rax
  unsigned __int64 v11; // rcx
  struct WNF_IMMERSIVE_MONITOR_DATA *v12; // [rsp+20h] [rbp-10h]
  void *Buffer; // [rsp+70h] [rbp+40h] BYREF
  void *v14; // [rsp+78h] [rbp+48h] BYREF
  struct IImmersiveMonitor *v15; // [rsp+80h] [rbp+50h] BYREF

  if ( *((_BYTE *)this + 136)
    && (*(int (__fastcall **)(_QWORD, void **))(**((_QWORD **)this + 16) + 24LL))(*((_QWORD *)this + 16), &v14) >= 0
    && is_mul_ok((unsigned int)v14, 0xCuLL)
    && 12 * (unsigned __int64)(unsigned int)v14 + 4 >= 12 * (unsigned __int64)(unsigned int)v14 )
  {
    Buffer = (void *)((((unsigned int)v14 * (unsigned __int128)0xCuLL) >> 64) & (unsigned __int64)Buffer);
    v2 = CTCoAllocPolicy::Alloc((void *)(unsigned int)v14, 1u, 12LL * (unsigned int)v14 + 4, &Buffer);
    v3 = (unsigned int *)Buffer;
    if ( v2 >= 0 )
    {
      v4 = 0;
      v5 = 0;
      while ( v5 < (unsigned int)v14 )
      {
        v6 = *((_QWORD *)this + 16);
        v15 = 0LL;
        v7 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IImmersiveMonitor **))(*(_QWORD *)v6 + 40LL);
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v15);
        v8 = v7(v6, v5, &v15);
        if ( v8 >= 0 )
        {
          v8 = CImmersiveShellNotifier::_AddConnectedMonitor(
                 this,
                 v15,
                 v4,
                 (unsigned int)v14,
                 (struct WNF_IMMERSIVE_MONITOR_DATA *)(v3 + 1),
                 (bool *)&Buffer);
          if ( v8 >= 0 )
          {
            if ( (_BYTE)Buffer )
              ++v4;
          }
        }
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v15);
        ++v5;
        if ( v8 < 0 )
          goto LABEL_20;
      }
      qsort_s(v3 + 1, v4, 0xCuLL, CImmersiveShellNotifier::SortByImmersivenessCompareFunc, 0LL);
      v9 = 32;
      if ( v4 < 0x20 )
        v9 = v4;
      *v3 = v9;
      qsort_s(v3 + 1, v9, 0xCuLL, CImmersiveShellNotifier::SortByMonitorIdCompareFunc, 0LL);
      v10 = 0xC * (unsigned __int128)*v3;
      if ( is_mul_ok(0xCuLL, *v3) )
      {
        v11 = v10 + 4;
        if ( (__int64)v10 + 4 >= (unsigned __int64)v10 && v11 <= 0xFFFFFFFF )
          RtlPublishWnfStateData(
            WNF_IMSN_MONITORMODECHANGED,
            *((PCWNF_TYPE_ID *)&v10 + 1),
            v3,
            v11,
            (const void *)(*((_QWORD *)&v10 + 1) & (unsigned __int64)v12));
      }
    }
LABEL_20:
    CoTaskMemFree(v3);
  }
}
