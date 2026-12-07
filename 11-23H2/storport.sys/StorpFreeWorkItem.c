/*
 * XREFs of StorpFreeWorkItem
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidpPortGetAdapter
 *     WPP_SF_
 *     WPP_SF_qq
 */

__int64 __fastcall StorpFreeWorkItem(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  _DWORD *Adapter; // rsi
  signed __int32 v6; // r9d
  signed __int32 v7; // eax
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  unsigned __int16 v10; // dx

  v2 = 0;
  if ( !a1 || !a2 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x40u, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids, a1, a2);
    }
    return (unsigned int)-1056964602;
  }
  if ( !*(_QWORD *)a2 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return (unsigned int)-1056964607;
    }
    v10 = 65;
    goto LABEL_30;
  }
  if ( *(_QWORD *)(a2 + 8) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x42u, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids);
    }
    return (unsigned int)-1056964596;
  }
  if ( KeGetCurrentIrql() > 2u )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x43u, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids);
    }
    return (unsigned int)-1056964600;
  }
  Adapter = RaidpPortGetAdapter(a1);
  if ( Adapter )
  {
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 24), v6, 1);
    if ( !v7 )
    {
      IoFreeWorkItem(*(PIO_WORKITEM *)a2);
      *(_QWORD *)a2 = 0LL;
      ExFreePoolWithTag((PVOID)a2, 'IWaR');
      _InterlockedDecrement(Adapter + 1206);
      return v2;
    }
    if ( v7 != v6 )
    {
      return v2;
    }
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < (unsigned __int8)v6 )
    {
      return (unsigned int)-1056964607;
    }
    v10 = 68;
LABEL_30:
    WPP_SF_(v9->Logger, v10, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids);
    return (unsigned int)-1056964607;
  }
  return 3238002694LL;
}
