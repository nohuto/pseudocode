/*
 * XREFs of WfpAleGetPeerTokenInformation
 * Callers:
 *     IPSecCopyTokenInfoFromAleEndpt
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleGetPeerTokenInformation(__int64 a1, _QWORD *a2)
{
  _DWORD *v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rax

  v2 = *(_DWORD **)(a1 + 248);
  v3 = 0LL;
  *a2 = 0LL;
  if ( v2 && *v2 )
  {
    *a2 = v2;
  }
  else
  {
    v4 = WfpReportSysErrorAsNtStatus(a1, "WfpAleGetPeerTokenInformation", -1073741275);
    v3 = v4;
    if ( v4 )
    {
      WfpReportError(v4, "WfpAleGetPeerTokenInformation");
    }
  }
  return v3;
}
