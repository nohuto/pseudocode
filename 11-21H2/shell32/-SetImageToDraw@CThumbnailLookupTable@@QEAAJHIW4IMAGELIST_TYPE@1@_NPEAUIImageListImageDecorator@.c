/*
 * XREFs of ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x18030501C
 * Callers:
 *     ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z @ 0x18016A45C (-_ResetTLT@CItemThumbnail@@AEAAJIH@Z.c)
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x18035A0CC (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x18035B500 (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIImageListImageDecorator@@@@YAXPEAPEAUIImageListImageDecorator@@@Z @ 0x180302E3C (--$SafeRelease@UIImageListImageDecorator@@@@YAXPEAPEAUIImageListImageDecorator@@@Z.c)
 *     ?_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z @ 0x180305D38 (-_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z.c)
 *     ?_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z @ 0x1803060D0 (-_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::SetImageToDraw(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        void (__fastcall ***a6)(_QWORD, GUID *, __int64))
{
  __int64 v7; // r12
  int updated; // esi
  __int64 *ItemPtr; // rax
  __int64 *v12; // rdi
  int v13; // ebx
  unsigned int v14; // eax

  v7 = a3;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  updated = -2147024809;
  ItemPtr = (__int64 *)DSA_GetItemPtr(*(HDSA *)(*(_QWORD *)(a1 + 16) + 16LL), a2);
  v12 = ItemPtr;
  if ( ItemPtr )
  {
    *((_BYTE *)ItemPtr + v7 + 96) = a5;
    if ( a6 )
    {
      SafeRelease<IImageListImageDecorator>(ItemPtr + 13);
      (**a6)(a6, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, (__int64)(v12 + 13));
    }
    if ( a4 || (v13 = *((_DWORD *)v12 + 2), v13 == -1) )
    {
      a4 = 1;
      v13 = a2;
      v14 = *((_DWORD *)v12 + 1) & 0xFFFFFEBF | 0x40;
    }
    else
    {
      v14 = *((_DWORD *)v12 + 1) & 0xFFFFFEBF;
    }
    *((_DWORD *)v12 + 1) = v14;
    updated = CThumbnailLookupTable::_ReplaceAggregated((CThumbnailLookupTable *)a1, v7, a2, a4, v13);
    if ( updated >= 0 )
      updated = CThumbnailLookupTable::_UpdatePerfectImageIfNecessary((CThumbnailLookupTable *)a1, a2, v7, a4, v13);
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  return (unsigned int)updated;
}
