/*
 * XREFs of WfpUINT32Multiply
 * Callers:
 *     IdpProcessEnumStateIoctl
 *     IPsecCopyAndOptionalRefIPsecIdInternal
 *     WfpAlepSetPeerTarget
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpUINT32Multiply(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rax

  v3 = 0LL;
  if ( (unsigned int)a1 <= 0xFFFFFFFF / a2 )
  {
    *a3 = a2 * a1;
  }
  else
  {
    v4 = WfpReportSysErrorAsNtStatus(a1, "WfpUINT32Multiply", -1073741675);
    v3 = v4;
    if ( v4 )
    {
      WfpReportError(v4, "WfpUINT32Multiply");
    }
  }
  return v3;
}
