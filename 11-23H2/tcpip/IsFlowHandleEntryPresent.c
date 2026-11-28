/*
 * XREFs of IsFlowHandleEntryPresent @ 0x1C025BFC0
 * Callers:
 *     IPSecUpdateFlowHandleStateOnSa @ 0x1C025AADC (IPSecUpdateFlowHandleStateOnSa.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IsFlowHandleEntryPresent(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rbx
  _QWORD *v4; // r10
  _QWORD *v5; // rcx
  int v6; // r9d
  _QWORD *v7; // rax
  __int64 v8; // rax

  v3 = 0LL;
  v4 = (_QWORD *)(a1 + 904);
  v5 = *(_QWORD **)(a1 + 904);
  v6 = 0;
  *a3 = 0;
  while ( v5 != v4 )
  {
    if ( (unsigned int)++v6 > 0x32 )
    {
      v8 = WfpReportAppErrorAsNtStatus((__int64)v5, (int)"IsFlowHandleEntryPresent", -1070006270);
      v3 = v8;
      if ( v8 )
        WfpReportErrorIPSec(v8, "IsFlowHandleEntryPresent", 6229LL);
      return v3;
    }
    v7 = v5;
    v5 = (_QWORD *)*v5;
    if ( v7[2] == a2 )
    {
      *a3 = 1;
      return v3;
    }
  }
  return v3;
}
