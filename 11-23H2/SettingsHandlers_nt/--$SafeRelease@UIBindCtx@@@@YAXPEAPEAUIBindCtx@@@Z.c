/*
 * XREFs of ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1801B0608
 * Callers:
 *     BindCtx_SetMode @ 0x1801B2568 (BindCtx_SetMode.c)
 *     BindCtx_RegisterObjectParam @ 0x18020D65C (BindCtx_RegisterObjectParam.c)
 *     BindCtx_SetMode_0 @ 0x18020D73C (BindCtx_SetMode_0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IBindCtx>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
