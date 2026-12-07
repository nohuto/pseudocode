/*
 * XREFs of Win32kBaseVideoPortCallout
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     __security_check_cookie
 *     VideoPortCallout
 */

__int64 __fastcall Win32kBaseVideoPortCallout(__int64 a1)
{
  volatile signed __int32 *v3[26]; // [rsp+20h] [rbp-E8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v3);
  VideoPortCallout(a1);
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged(v3);
  return 0LL;
}
