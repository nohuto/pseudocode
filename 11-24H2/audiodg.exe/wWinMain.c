/*
 * XREFs of wWinMain
 * Callers:
 *     __scrt_common_main_seh
 * Callees:
 *     ?AERTMemoryShutdown@@YAJXZ
 *     ?WinMain@?$CAtlExeModuleT@VCAudioDGModule@@@ATL@@QEAAHH@Z
 *     McGenEventRegister_EtwEventRegister
 *     WPP_SF_d
 *     WPP_SF_S
 *     WppCleanupUm
 *     WppInitUm
 */

int __stdcall wWinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPWSTR lpCmdLine, int nShowCmd)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // ebx
  int v9; // eax
  LPVOID Context; // [rsp+20h] [rbp-18h] BYREF

  byte_1400C4740 = 0;
  qword_1400C4668 = 0LL;
  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_AudioTrace;
  WPP_GLOBAL_Control = (WPP_TRACE_CONTROL_BLOCK *)&WPP_MAIN_CB;
  WPP_MAIN_CB = 0LL;
  qword_1400C4670 = 1LL;
  WppInitUm();
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_S(WPP_GLOBAL_Control->Logger, v6, v7, lpCmdLine);
  }
  HeapSetInformation(0LL, HeapEnableTerminationOnCorruption, 0LL, 0LL);
  McGenEventRegister_EtwEventRegister();
  Context = 0LL;
  if ( gMaxSize )
  {
    v8 = -2147023649;
  }
  else
  {
    *(_QWORD *)&gInitialSize = 0x200000LL;
    *(_QWORD *)&gMinSize = 4LL;
    gMaxSize = 0x8000LL;
    if ( InitOnceExecuteOnce(&gRTHeapInitOnce, (PINIT_ONCE_FN)AERTMemoryInitOnce, 0LL, &Context) )
    {
      v9 = ATL::CAtlExeModuleT<CAudioDGModule>::WinMain((CAudioDGModule *)&_AtlModule, nShowCmd);
      v8 = v9;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x19u, (__int64)&WPP_7648ed4640253b865e503c6e3d6ace76_Traceguids, v9);
      }
      AERTMemoryShutdown();
    }
    else
    {
      v8 = -2147024882;
    }
  }
  WppCleanupUm();
  return v8;
}
