/*
 * XREFs of ??$?0VCDevicesFlowExperienceManager@@@?$ComPtr@VCDevicesFlowExperienceManager@@@WRL@Microsoft@@QEAA@PEAVCDevicesFlowExperienceManager@@@Z @ 0x18020F44C
 * Callers:
 *     ?DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18020F990 (-DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MO.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::ComPtr<CDevicesFlowExperienceManager>::ComPtr<CDevicesFlowExperienceManager>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v2; // r9
  signed __int64 v3; // rax
  signed __int64 v4; // rtt

  *a1 = a2;
  v2 = a1;
  if ( a2 )
  {
    v3 = *(_QWORD *)(a2 + 48);
    while ( v3 >= 0 )
    {
      if ( (_DWORD)v3 != 0x7FFFFFFF )
      {
        v4 = v3;
        v3 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 48), v3 + 1, v3);
        if ( v4 != v3 )
          continue;
      }
      return v2;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v3 + 16), (volatile int *)a2);
  }
  return v2;
}
