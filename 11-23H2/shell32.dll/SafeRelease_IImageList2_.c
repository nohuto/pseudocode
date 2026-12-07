/*
 * XREFs of ??$SafeRelease@UIImageList2@@@@YAXPEAPEAUIImageList2@@@Z
 * Callers:
 *     ??1CThumbnailLookupTable@@QEAA@XZ
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z
 *     CreateBitmapFromIcon
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IImageList2>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
