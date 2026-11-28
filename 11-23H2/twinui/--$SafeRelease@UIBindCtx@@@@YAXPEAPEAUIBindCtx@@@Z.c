/*
 * XREFs of ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x18026CB1C
 * Callers:
 *     BindCtx_SetMode @ 0x18027BF40 (BindCtx_SetMode.c)
 *     BindCtx_SetMode_0 @ 0x18031F408 (BindCtx_SetMode_0.c)
 *     BindCtx_SetMode_1 @ 0x180331CA0 (BindCtx_SetMode_1.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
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
