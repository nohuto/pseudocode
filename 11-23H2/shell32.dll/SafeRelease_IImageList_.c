/*
 * XREFs of ??$SafeRelease@UIImageList@@@@YAXPEAPEAUIImageList@@@Z
 * Callers:
 *     ??1CGetFileOrIconInfo@@QEAA@XZ
 *     ??1CRatingsControl@@EEAA@XZ
 *     ??1CSFToolbar@@MEAA@XZ
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ
 *     ?_UpdateIconSize@CSFToolbar@@MEAAHIH@Z
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z
 *     SHGetStockIconInfo
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IImageList>(__int64 *a1)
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
