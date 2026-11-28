/*
 * XREFs of ?TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAVElement@2@PEAV?$DynamicArray@I$0A@@2@HPEAK@Z @ 0x18043B0F4
 * Callers:
 *     ?NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ @ 0x18043AC24 (-NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ.c)
 *     ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x18043B1CC (-UpdateList@CProjectDeviceList@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Mic.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x180183DA0 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerSearchFilterAdd(void **a1, __int64 a2, __int64 a3, __int64 a4)
{
  int result; // eax
  char v9; // [rsp+28h] [rbp-20h]

  result = DirectUI::DuiPVLTrigger::EnsureObject(a1);
  if ( result >= 0 )
  {
    v9 = 1;
    return (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64, int, char, _QWORD))(*(_QWORD *)*a1 + 216LL))(
             *a1,
             a2,
             a3,
             a4,
             1,
             v9,
             0LL);
  }
  return result;
}
