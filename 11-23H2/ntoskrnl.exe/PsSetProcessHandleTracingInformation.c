/*
 * XREFs of PsSetProcessHandleTracingInformation
 * Callers:
 *     NtSetInformationProcess
 *     ViSettingsEnableKernelHandleChecking
 * Callees:
 *     ExDisableHandleTracing
 *     ExEnableHandleTracing
 *     ExReleaseRundownProtection_0
 *     ObReferenceProcessHandleTable
 */

__int64 __fastcall PsSetProcessHandleTracingInformation(_EX_RUNDOWN_REF *a1, __int64 a2)
{
  unsigned __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // ebx

  v4 = ObReferenceProcessHandleTable(a1);
  v7 = 0;
  if ( v4 )
  {
    if ( a2 )
    {
      v7 = ExEnableHandleTracing(v4, *(_DWORD *)(a2 + 4), v5, v6);
    }
    else
    {
      ExDisableHandleTracing(v4);
    }
    ExReleaseRundownProtection_0(a1 + 139);
  }
  else
  {
    return (unsigned int)-1073741558;
  }
  return v7;
}
