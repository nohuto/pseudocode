/*
 * XREFs of ??1CThreadBindCtxLifetime@@AEAA@XZ @ 0x1800A9484
 * Callers:
 *     TBCRegisterObjectParam @ 0x1800A9320 (TBCRegisterObjectParam.c)
 *     ?Release@CThreadBindCtxLifetime@@UEAAKXZ @ 0x1800A9440 (-Release@CThreadBindCtxLifetime@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800A94EC (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CThreadBindCtxLifetime::~CThreadBindCtxLifetime(CThreadBindCtxLifetime *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CThreadBindCtxLifetime::`vftable';
  v2 = *((_QWORD *)this + 2);
  if ( v2 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 96LL))(v2, *((_QWORD *)this + 3));
  CoTaskMemFree(*((LPVOID *)this + 3));
  SafeRelease<IBindCtx>((char *)this + 16);
}
