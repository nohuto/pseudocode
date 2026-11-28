/*
 * XREFs of D3ColdSupportInterfaceFunctionGetLastTransitionStatus @ 0x1C0012780
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x1C0006A70 (WPP_RECORDER_SF_qL.c)
 */

PDEVICE_OBJECT __fastcall D3ColdSupportInterfaceFunctionGetLastTransitionStatus(__int64 a1, _DWORD *a2)
{
  int v2; // r8d
  PDEVICE_OBJECT result; // rax
  int v4; // [rsp+30h] [rbp-18h]

  v2 = *(_DWORD *)(a1 + 112);
  *a2 = v2;
  result = (PDEVICE_OBJECT)&WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    result = WPP_GLOBAL_Control;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v4 = v2;
      return (PDEVICE_OBJECT)WPP_RECORDER_SF_qL(
                               *(_QWORD *)(a1 + 392),
                               5u,
                               3u,
                               0x4Du,
                               (__int64)&WPP_c6fc530aaee539743bd3c3af181bea18_Traceguids,
                               *(_QWORD *)(a1 + 224),
                               v4);
    }
  }
  return result;
}
