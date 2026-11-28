/*
 * XREFs of ??$SafeRelease@UIOleWindow@@@@YAXPEAPEAUIOleWindow@@@Z @ 0x1805C8604
 * Callers:
 *     ??1CRichPreviewBackgroundThreadData@@AEAA@XZ @ 0x1805C863C (--1CRichPreviewBackgroundThreadData@@AEAA@XZ.c)
 *     ??1CAccessibleWrapperBase@@UEAA@XZ @ 0x1806405CC (--1CAccessibleWrapperBase@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IOleWindow>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
