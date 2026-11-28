/*
 * XREFs of WfpAleRetrieveEngineHandle @ 0x1C01729FC
 * Callers:
 *     WfpAlepSecureSocketAddAsync @ 0x1C0169048 (WfpAlepSecureSocketAddAsync.c)
 *     WfpAlepSecureSocketDeleteAsync @ 0x1C01693FC (WfpAlepSecureSocketDeleteAsync.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 */

__int64 __fastcall WfpAleRetrieveEngineHandle(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax

  v1 = 0LL;
  if ( (_DWORD)engineData == 2 )
  {
    *a1 = *((_QWORD *)&engineData + 1);
  }
  else
  {
    *a1 = 0LL;
    v2 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"WfpAleRetrieveEngineHandle", -1073741823);
    v1 = v2;
    if ( v2 )
      WfpReportError(v2, (int)"WfpAleRetrieveEngineHandle");
  }
  return v1;
}
