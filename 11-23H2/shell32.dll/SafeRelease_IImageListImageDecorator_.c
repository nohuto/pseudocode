/*
 * XREFs of ??$SafeRelease@UIImageListImageDecorator@@@@YAXPEAPEAUIImageListImageDecorator@@@Z
 * Callers:
 *     ?_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z
 *     ?DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z
 *     ?ForceImagePresent@CComposeCallback@@UEAAJPEAUIAggregateImageList@@H@Z
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IImageListImageDecorator>(__int64 *a1)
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
