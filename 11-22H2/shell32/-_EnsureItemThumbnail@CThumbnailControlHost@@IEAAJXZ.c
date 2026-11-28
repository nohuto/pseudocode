/*
 * XREFs of ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ @ 0x18050E058
 * Callers:
 *     ?GetMaxImageCount@CThumbnailControlHost@@QEAAJPEAI@Z @ 0x18050DCA0 (-GetMaxImageCount@CThumbnailControlHost@@QEAAJPEAI@Z.c)
 *     ?SetItems@CThumbnailControlHost@@QEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x18050DE00 (-SetItems@CThumbnailControlHost@@QEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?SetMaxSize@CThumbnailControlHost@@QEAAJUtagSIZE@@PEAPEAUIFrameWorkItem@@@Z @ 0x18050DE5C (-SetMaxSize@CThumbnailControlHost@@QEAAJUtagSIZE@@PEAPEAUIFrameWorkItem@@@Z.c)
 * Callees:
 *     ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1803DFB2C (-CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CThumbnailControlHost::_EnsureItemThumbnail(CThumbnailControlHost *this, __int64 a2, __int64 a3)
{
  void **v3; // rcx
  __int64 result; // rax
  const struct _GUID *v5; // [rsp+28h] [rbp-20h]

  v3 = (void **)((char *)this + 200);
  result = 0LL;
  if ( !*v3 )
    return CItemThumbnail_CreateInstance(256, a2, a3, 7, 1, v5, v3);
  return result;
}
