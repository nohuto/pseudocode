/*
 * XREFs of ??$SafeRelease@UIImageList@@@@YAXPEAPEAUIImageList@@@Z @ 0x1800EB8C0
 * Callers:
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x180016954 (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 *     SHGetStockIconInfo @ 0x1800FA2C0 (SHGetStockIconInfo.c)
 *     ??1CGetFileOrIconInfo@@QEAA@XZ @ 0x180274340 (--1CGetFileOrIconInfo@@QEAA@XZ.c)
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x180304B80 (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x1804414D8 (--1CRatingsControl@@EEAA@XZ.c)
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x180443CE0 (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x1805C2B80 (--1CSFToolbar@@MEAA@XZ.c)
 *     ?_UpdateIconSize@CSFToolbar@@MEAAHIH@Z @ 0x1805C7BD0 (-_UpdateIconSize@CSFToolbar@@MEAAHIH@Z.c)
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
