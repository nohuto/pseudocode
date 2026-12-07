/*
 * XREFs of VidSchReportContext
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 */

__int64 __fastcall VidSchReportContext(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v4; // r9

  if ( a1 )
  {
    v4 = *(_QWORD *)(a1 + 56);
    if ( !v4 || (*(_DWORD *)(a1 + 112) & 0x40) != 0 )
    {
      v4 = a1;
    }
    if ( (byte_1C0076A41 & 1) != 0 )
    {
      McTemplateK0pqq_EtwWriteTransfer(
        a1,
        &EventChangePriority,
        *(unsigned int *)(a1 + 400),
        v4,
        *(_DWORD *)(a1 + 400),
        *(_DWORD *)(a1 + 404));
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      v1,
      0x40000LL,
      v2,
      (__int64)L"NULL pointer in pVidSchContext, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
