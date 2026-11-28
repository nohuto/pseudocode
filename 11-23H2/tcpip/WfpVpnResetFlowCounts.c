/*
 * XREFs of WfpVpnResetFlowCounts @ 0x1C016FE0C
 * Callers:
 *     WfpVpnResetNrptTriggerInternal @ 0x1C016FF1C (WfpVpnResetNrptTriggerInternal.c)
 * Callees:
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C016D0A0 (WfpDecrementTriggerCountAndQ.c)
 */

__int64 WfpVpnResetFlowCounts()
{
  __int64 result; // rax
  __int64 *v1; // rbx
  __int64 v2; // rdx
  __int64 *v3; // rax
  __int64 *v4; // rcx
  bool v5; // zf
  _QWORD v6[9]; // [rsp+20h] [rbp-48h] BYREF

  result = (__int64)memset(v6, 0, 0x40uLL);
  v1 = (__int64 *)qword_1C0224C58;
  while ( v1 != &qword_1C0224C58 )
  {
    v2 = *v1;
    v3 = v1;
    v1 = (__int64 *)v2;
    v4 = (__int64 *)v3[1];
    if ( *(__int64 **)(v2 + 8) != v3 || (__int64 *)*v4 != v3 )
      __fastfail(3u);
    *v4 = v2;
    *(_QWORD *)(v2 + 8) = v4;
    v5 = *((_BYTE *)v3 + 17) == 0;
    *((_BYTE *)v3 + 16) = 0;
    v6[6] = v3 + 3;
    v6[7] = v3 + 19;
    if ( v5 )
    {
      LODWORD(vpnFlowTriggerCountv6) = vpnFlowTriggerCountv6 - 1;
      HIDWORD(v6[4]) = 28;
    }
    else
    {
      LODWORD(vpnFlowTriggerCountv4) = vpnFlowTriggerCountv4 - 1;
      HIDWORD(v6[4]) = 16;
    }
    LODWORD(v6[0]) = 10;
    LOBYTE(v6[5]) = *((_BYTE *)v3 + 18);
    result = WfpDecrementTriggerCountAndQ((__int64)(v3 + 3), (__int64)v6, 1);
  }
  return result;
}
