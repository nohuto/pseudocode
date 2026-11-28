/*
 * XREFs of WfpVpnUninitNrptTriggers @ 0x1C01702AC
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C0086F30 (KfdDispatchDevCtl.c)
 *     WfpVpnAppTriggerUninit @ 0x1C016EB78 (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpVpnUninitNrptTriggerInternal @ 0x1C0170150 (WfpVpnUninitNrptTriggerInternal.c)
 */

__int64 __fastcall WfpVpnUninitNrptTriggers(_QWORD *a1, char a2)
{
  if ( a1 )
    *a1 = 0LL;
  WfpVpnUninitNrptTriggerInternal(a2, 0LL, 0LL);
  return 0LL;
}
