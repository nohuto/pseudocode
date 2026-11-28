/*
 * XREFs of ??1CBSCLocalCopyHelper@@AEAA@XZ @ 0x180503DF4
 * Callers:
 *     ?Release@CBSCLocalCopyHelper@@UEAAKXZ @ 0x180504230 (-Release@CBSCLocalCopyHelper@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800A94EC (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ??$SafeRelease@UIBinding@@@@YAXPEAPEAUIBinding@@@Z @ 0x180503C70 (--$SafeRelease@UIBinding@@@@YAXPEAPEAUIBinding@@@Z.c)
 */

void __fastcall CBSCLocalCopyHelper::~CBSCLocalCopyHelper(CBSCLocalCopyHelper *this)
{
  *(_QWORD *)this = &CBSCLocalCopyHelper::`vftable'{for `IBindStatusCallback'};
  *((_QWORD *)this + 1) = &CBSCLocalCopyHelper::`vftable'{for `IAuthenticate'};
  SafeRelease<IBinding>((__int64 *)this + 3);
  SafeRelease<IBindCtx>((__int64 *)this + 5);
}
