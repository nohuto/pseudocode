/*
 * XREFs of ?store@?$_Atomic_storage@UBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@$0BA@@std@@QEAAXUBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@W4memory_order@2@@Z @ 0x1801B6D00
 * Callers:
 *     ?BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B45E4 (-BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z @ 0x1801B57A4 (-OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Atomic_storage<Microsoft::Diagnostics::SystemStateManager::BatteryInfo,16>::store(
        __int64 a1,
        _OWORD *a2)
{
  int v2; // r9d
  int v3; // eax
  __int64 result; // rax

  v2 = 1;
  while ( 1 )
  {
    result = (unsigned int)_InterlockedExchange((volatile __int32 *)a1, 1);
    if ( !(_DWORD)result )
      break;
    while ( *(_DWORD *)a1 )
    {
      v3 = v2;
      if ( !v2 )
        goto LABEL_6;
      do
      {
        _mm_pause();
        --v3;
      }
      while ( v3 );
      if ( v2 >= 64 )
        v2 = 64;
      else
LABEL_6:
        v2 *= 2;
    }
  }
  *(_OWORD *)(a1 + 4) = *a2;
  _InterlockedExchange((volatile __int32 *)a1, 0);
  return result;
}
