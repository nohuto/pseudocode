/*
 * XREFs of IPsecSetS2STunnelInterfaceHndlr @ 0x1C027014C
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0252CB0 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C01AA1D4 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C01AA2FC (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0272258 (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPsecSetS2STunnelInterfaceHndlr(__int64 a1, int *a2)
{
  __int64 v3; // rbx
  int v4; // edx
  int v5; // ecx

  v3 = IPSecCheckMethodBufferedInputParam(a1, 8LL);
  if ( !v3 )
  {
    v4 = a2[1];
    v5 = *a2;
    if ( v4 )
      v3 = IPSecInsertInS2STunnelInterfaceTable(v5, v4);
    else
      IPSecDeleteFromS2STunnelInterfaceTable(v5);
  }
  if ( v3 )
    WfpReportErrorIPSec(v3, "IPsecSetS2STunnelInterfaceHndlr", 774LL);
  return v3;
}
