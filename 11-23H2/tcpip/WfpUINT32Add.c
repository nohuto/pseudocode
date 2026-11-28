/*
 * XREFs of WfpUINT32Add @ 0x1C00BB8C8
 * Callers:
 *     WfpAlepSetPeerTarget @ 0x1C00BB380 (WfpAlepSetPeerTarget.c)
 *     WfpAlepCopyByteBlob @ 0x1C00BB7D4 (WfpAlepCopyByteBlob.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 */

__int64 __fastcall WfpUINT32Add(__int64 a1, int a2, _DWORD *a3)
{
  __int64 v3; // rbx
  __int64 v5; // rax

  v3 = 0LL;
  if ( (unsigned int)a1 > ~a2 )
  {
    v5 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpUINT32Add", -1073741675);
    v3 = v5;
    if ( v5 )
      WfpReportError(v5, "WfpUINT32Add");
  }
  else
  {
    *a3 = a2 + a1;
  }
  return v3;
}
