/*
 * XREFs of StorpRequestTimer
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidAdapterRequestAddtionalTimerDeferred
 *     WPP_SF_q
 *     WPP_SF_qqq
 */

__int64 __fastcall StorpRequestTimer(
        __int64 a1,
        __int64 a2,
        signed __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6)
{
  unsigned int v6; // edi
  __int64 v9; // r9
  _DWORD **v10; // r14
  _DWORD *v11; // r14
  _DWORD *v12; // rax
  __int64 v13; // rbx
  unsigned __int64 v14; // rbp
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  unsigned __int16 v17; // dx

  v6 = 0;
  v9 = a1;
  if ( !a1 || !a2 || !a3 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        0x48u,
        (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids,
        a1,
        a2,
        a3);
    }
    return 3238002694LL;
  }
  v10 = *(_DWORD ***)(a1 - 16);
  if ( !v10 || (v11 = *v10) == 0LL || *v11 != 1094997074 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return 3238002694LL;
    }
    v17 = 73;
    goto LABEL_28;
  }
  v12 = *(_DWORD **)a2;
  if ( !*(_QWORD *)a2 || *v12 != 1094997074 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return 3238002694LL;
    }
    v17 = 74;
    v9 = a2;
LABEL_28:
    WPP_SF_q(v16->Logger, v17, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids, v9);
    return 3238002694LL;
  }
  if ( a5 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 136), a3, 0LL) )
    {
      return (unsigned int)-1056964596;
    }
    else
    {
      v13 = -10 * a5;
      *(_QWORD *)(a2 + 144) = a4;
      v14 = a6 / 0x3E8;
      if ( a6 / 0x3E8 >= 0x20 )
      {
        if ( a6 != 1000 * v14 )
        {
          LODWORD(v14) = v14 + 1;
        }
      }
      else
      {
        LODWORD(v14) = 0;
      }
      if ( KeGetCurrentIrql() > 2u )
      {
        return (unsigned int)RaidAdapterRequestAddtionalTimerDeferred((__int64)v11, a2, (_SLIST_ENTRY *)v13, v14);
      }
      else
      {
        KeSetCoalescableTimer((PKTIMER)(a2 + 8), (LARGE_INTEGER)v13, 0, v14, (PKDPC)(a2 + 72));
      }
    }
  }
  else if ( v11 == v12 && a3 == *(_QWORD *)(a2 + 136) )
  {
    _InterlockedExchange64((volatile __int64 *)(a2 + 136), 0LL);
    KeCancelTimer((PKTIMER)(a2 + 8));
  }
  else
  {
    return (unsigned int)-1056964602;
  }
  return v6;
}
