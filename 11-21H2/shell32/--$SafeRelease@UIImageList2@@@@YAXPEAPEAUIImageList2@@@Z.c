/*
 * XREFs of ??$SafeRelease@UIImageList2@@@@YAXPEAPEAUIImageList2@@@Z @ 0x1800CE3D0
 * Callers:
 *     CreateBitmapFromIcon @ 0x180014A30 (CreateBitmapFromIcon.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x180083390 (-_ProcessDetach@@YAXH@Z.c)
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x1800CE008 (-_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z.c)
 *     ?_ShellImageListTerm@@YAX_N@Z @ 0x1802BF368 (-_ShellImageListTerm@@YAX_N@Z.c)
 *     ??1CThumbnailLookupTable@@QEAA@XZ @ 0x180302FE8 (--1CThumbnailLookupTable@@QEAA@XZ.c)
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x180304B80 (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IImageList2>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
