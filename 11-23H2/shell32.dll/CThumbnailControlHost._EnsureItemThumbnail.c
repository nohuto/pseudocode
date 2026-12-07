/*
 * XREFs of ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ
 * Callers:
 *     ?GetMaxImageCount@CThumbnailControlHost@@QEAAJPEAI@Z
 *     ?SetItems@CThumbnailControlHost@@QEAAJPEAUIShellItemArray@@W4ITSIF@@@Z
 *     ?SetMaxSize@CThumbnailControlHost@@QEAAJUtagSIZE@@PEAPEAUIFrameWorkItem@@@Z
 * Callees:
 *     ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CThumbnailControlHost::_EnsureItemThumbnail(CThumbnailControlHost *this, __int64 a2, __int64 a3)
{
  void **v3; // rcx
  __int64 result; // rax
  const struct _GUID *v5; // [rsp+28h] [rbp-20h]

  v3 = (void **)((char *)this + 200);
  result = 0LL;
  if ( !*v3 )
  {
    return CItemThumbnail_CreateInstance(0x100u, a2, a3, 7, 1, v5, v3);
  }
  return result;
}
