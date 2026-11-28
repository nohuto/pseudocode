/*
 * XREFs of ??$SafeRelease@UIImageList@@@@YAXPEAPEAUIImageList@@@Z @ 0x18006DB5C
 * Callers:
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x18000D130 (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 *     ??1CGetFileOrIconInfo@@QEAA@XZ @ 0x1802B76F8 (--1CGetFileOrIconInfo@@QEAA@XZ.c)
 *     SHGetStockIconInfo @ 0x1802BA0D0 (SHGetStockIconInfo.c)
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x18035899C (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x1804C7B54 (--1CRatingsControl@@EEAA@XZ.c)
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x1804CA38C (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x1806706F0 (--1CSFToolbar@@MEAA@XZ.c)
 *     ?_UpdateIconSize@CSFToolbar@@MEAAHIH@Z @ 0x1806757E0 (-_UpdateIconSize@CSFToolbar@@MEAAHIH@Z.c)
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
