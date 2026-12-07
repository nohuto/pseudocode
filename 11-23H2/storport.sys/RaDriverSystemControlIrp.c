/*
 * XREFs of RaDriverSystemControlIrp
 * Callers:
 *     <none>
 * Callees:
 *     RaInsertDFxQueue
 *     RaIsDeviceDFxPoweredDown
 *     RaWmiDispatchIrp
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaDriverSystemControlIrp(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r8
  NTSTATUS v5; // eax
  unsigned __int32 v6; // esi
  __int64 result; // rax
  NTSTATUS v8; // [rsp+28h] [rbp-10h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x18u, (__int64)&WPP_aebdecc26ac03ea54f5217517cc0f841_Traceguids, a1, a2);
  }
  *(_BYTE *)(a2 + 141) = -88;
  if ( !RaIsDeviceDFxPoweredDown((__int64)a1) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
  {
    v5 = RaWmiDispatchIrp((__int64)a1, (_IRP *)a2, v4);
    v6 = v5;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v8 = v5;
      WPP_SF_qqD(
        WPP_GLOBAL_Control->Logger,
        0x19u,
        (__int64)&WPP_aebdecc26ac03ea54f5217517cc0f841_Traceguids,
        a1,
        a2,
        v8);
    }
    return v6;
  }
  else
  {
    result = RaInsertDFxQueue(a1, a2);
    if ( !(_DWORD)result )
    {
      return 259LL;
    }
  }
  return result;
}
