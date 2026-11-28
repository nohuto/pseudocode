/*
 * XREFs of WfpVpnUninitNrptTriggers @ 0x1C0161328
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C00AED50 (KfdDispatchDevCtl.c)
 *     WfpVpnAppTriggerUninit @ 0x1C015FC10 (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpVpnUninitNrptTriggerInternal @ 0x1C01611E0 (WfpVpnUninitNrptTriggerInternal.c)
 */

__int64 __fastcall WfpVpnUninitNrptTriggers(_QWORD *a1, char a2)
{
  if ( a1 )
    *a1 = 0LL;
  WfpVpnUninitNrptTriggerInternal(a2, 0LL, 0LL);
  return 0LL;
}
