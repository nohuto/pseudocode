/*
 * XREFs of ??1CBSCLocalCopyHelper@@AEAA@XZ
 * Callers:
 *     ?Release@CBSCLocalCopyHelper@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z
 *     ??$SafeRelease@UIBinding@@@@YAXPEAPEAUIBinding@@@Z
 */

void __fastcall CBSCLocalCopyHelper::~CBSCLocalCopyHelper(CBSCLocalCopyHelper *this)
{
  *(_QWORD *)this = &CBSCLocalCopyHelper::`vftable'{for `IBindStatusCallback'};
  *((_QWORD *)this + 1) = &CBSCLocalCopyHelper::`vftable'{for `IAuthenticate'};
  SafeRelease<IBinding>((__int64 *)this + 3);
  SafeRelease<IBindCtx>((__int64 *)this + 5);
}
