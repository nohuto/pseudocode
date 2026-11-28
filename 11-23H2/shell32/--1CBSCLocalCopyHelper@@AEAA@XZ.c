/*
 * XREFs of ??1CBSCLocalCopyHelper@@AEAA@XZ @ 0x18059B958
 * Callers:
 *     ?Release@CBSCLocalCopyHelper@@UEAAKXZ @ 0x18059BD90 (-Release@CBSCLocalCopyHelper@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x18002F690 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ??$SafeRelease@UIBinding@@@@YAXPEAPEAUIBinding@@@Z @ 0x18059B7D4 (--$SafeRelease@UIBinding@@@@YAXPEAPEAUIBinding@@@Z.c)
 */

void __fastcall CBSCLocalCopyHelper::~CBSCLocalCopyHelper(CBSCLocalCopyHelper *this)
{
  *(_QWORD *)this = &CBSCLocalCopyHelper::`vftable'{for `IBindStatusCallback'};
  *((_QWORD *)this + 1) = &CBSCLocalCopyHelper::`vftable'{for `IAuthenticate'};
  SafeRelease<IBinding>((__int64 *)this + 3);
  SafeRelease<IBindCtx>((__int64 *)this + 5);
}
