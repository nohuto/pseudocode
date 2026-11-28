/*
 * XREFs of ?DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180015C60
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x18002FBA0 (-WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18005EB14 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetSyncTimer@CBamThrottleSettings@@AEAAXXZ @ 0x1801A648C (-SetSyncTimer@CBamThrottleSettings@@AEAAXXZ.c)
 */

__int64 __fastcall CBamThrottleSettings::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  int v5; // ebx
  CBamThrottleSettings *v7; // rcx
  int v8; // [rsp+40h] [rbp-18h] BYREF
  __int64 v9; // [rsp+48h] [rbp-10h] BYREF
  int v10; // [rsp+70h] [rbp+18h] BYREF
  int v11; // [rsp+78h] [rbp+20h] BYREF

  if ( (a3 & 0x20) != 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v10);
    if ( v5 >= 0 )
    {
      v7 = (CBamThrottleSettings *)(a1 - 144);
      if ( v10 )
        CBamThrottleSettings::WindowsSyncAndReport((LPARAM)v7, 1, 0);
      else
        CBamThrottleSettings::SetSyncTimer(v7);
    }
    if ( (unsigned int)dword_180548CB8 > 5 )
    {
      v8 = v10;
      v11 = v5;
      v9 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (unsigned int)&dword_180548CB8,
        (unsigned int)&unk_1804AEFBF,
        0,
        0,
        (__int64)&v9,
        (__int64)&v8,
        (__int64)&v11);
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v5;
}
