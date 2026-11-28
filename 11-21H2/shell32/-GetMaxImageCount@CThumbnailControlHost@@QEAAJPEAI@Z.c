/*
 * XREFs of ?GetMaxImageCount@CThumbnailControlHost@@QEAAJPEAI@Z @ 0x18047E728
 * Callers:
 *     ?_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ @ 0x1801723C8 (-_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ @ 0x18047EAD8 (-_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ.c)
 */

__int64 __fastcall CThumbnailControlHost::GetMaxImageCount(CThumbnailControlHost *this, unsigned int *a2)
{
  __int64 result; // rax

  *a2 = 1;
  result = CThumbnailControlHost::_EnsureItemThumbnail(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 25) + 72LL))(
             *((_QWORD *)this + 25),
             a2);
  return result;
}
