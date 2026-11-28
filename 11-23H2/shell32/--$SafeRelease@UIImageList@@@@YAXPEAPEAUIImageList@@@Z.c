/*
 * XREFs of ??$SafeRelease@UIImageList@@@@YAXPEAPEAUIImageList@@@Z @ 0x18006E268
 * Callers:
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x18002E9E0 (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 *     ??1CGetFileOrIconInfo@@QEAA@XZ @ 0x1802B7558 (--1CGetFileOrIconInfo@@QEAA@XZ.c)
 *     SHGetStockIconInfo @ 0x1802B9F30 (SHGetStockIconInfo.c)
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x1803581AC (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x1804C74C4 (--1CRatingsControl@@EEAA@XZ.c)
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x1804C9CFC (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x18066FCB0 (--1CSFToolbar@@MEAA@XZ.c)
 *     ?_UpdateIconSize@CSFToolbar@@MEAAHIH@Z @ 0x180674DA0 (-_UpdateIconSize@CSFToolbar@@MEAAHIH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IImageList>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
