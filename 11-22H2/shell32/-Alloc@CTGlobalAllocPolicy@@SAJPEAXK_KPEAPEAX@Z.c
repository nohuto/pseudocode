/*
 * XREFs of ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1802985C4
 * Callers:
 *     ??$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18029800C (--$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802C0DA0 (-GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z @ 0x180355554 (-CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z.c)
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180355A40 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180355F1C (-GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1803562C4 (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x18035645C (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?_GetDataAsUnicodeText@CMVPTokenData@@AEAAJPEBUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180420110 (-_GetDataAsUnicodeText@CMVPTokenData@@AEAAJPEBUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?_AddPathToClipboard@CFilePropSheetPage@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180468F2C (-_AddPathToClipboard@CFilePropSheetPage@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateInstance_IEnumConnectionPoints@@YAJPEAPEAUIEnumConnectionPoints@@KZZ @ 0x18064DF08 (-CreateInstance_IEnumConnectionPoints@@YAJPEAPEAUIEnumConnectionPoints@@KZZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTGlobalAllocPolicy::Alloc(void *a1, char a2, SIZE_T a3, void **a4)
{
  HGLOBAL v5; // rax

  v5 = GlobalAlloc(a2 & 0x40, a3);
  *a4 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
