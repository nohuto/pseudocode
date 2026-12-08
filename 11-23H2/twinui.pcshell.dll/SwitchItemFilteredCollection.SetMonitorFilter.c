/*
 * XREFs of ?SetMonitorFilter@SwitchItemFilteredCollection@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z
 *     ??4?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitorManager@@@Z
 *     ?_ApplyFilterToAllItems@SwitchItemFilteredCollection@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SwitchItemFilteredCollection::SetMonitorFilter(
        SwitchItemFilteredCollection *this,
        struct IImmersiveMonitorManager *a2,
        struct IImmersiveMonitor *a3)
{
  __int64 *v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = (__int64 *)((char *)this + 24);
  if ( a2 )
  {
    if ( !*v5 )
    {
      Microsoft::WRL::ComPtr<IImmersiveMonitorManager>::operator=(v5, (__int64)a2);
    }
  }
  else if ( !*v5 )
  {
    v6 = -2147024809;
    v7 = 260LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
      (const char *)v6);
    return v6;
  }
  Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((RTL_SRWLOCK *)this + 4, (__int64)a3);
  v6 = SwitchItemFilteredCollection::_ApplyFilterToAllItems((RTL_SRWLOCK *)this - 21);
  if ( (v6 & 0x80000000) != 0 )
  {
    v7 = 270LL;
    goto LABEL_8;
  }
  return v6;
}
