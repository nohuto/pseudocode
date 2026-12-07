/*
 * XREFs of ?GetCaughtExceptionError@ThreadErrorContext@wil@@QEAA_NAEAUFailureInfo@2@PEBUDiagnosticsInfo@2@J@Z
 * Callers:
 *     ?ReportFeatureCaughtException@details@wil@@YAXAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@PEAX@Z
 * Callees:
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z
 */

char __fastcall wil::ThreadErrorContext::GetCaughtExceptionError(
        wil::ThreadErrorContext *this,
        struct wil::FailureInfo *a2,
        const struct DiagnosticsInfo *a3)
{
  int v4; // [rsp+20h] [rbp-18h]
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_QWORD *)this )
  {
    return wil::details_abi::ThreadLocalData::GetCaughtExceptionError(
             *(wil::details_abi::ThreadLocalData **)this,
             a2,
             *((_DWORD *)this + 2),
             a3,
             v4,
             retaddr);
  }
  else
  {
    return 0;
  }
}
