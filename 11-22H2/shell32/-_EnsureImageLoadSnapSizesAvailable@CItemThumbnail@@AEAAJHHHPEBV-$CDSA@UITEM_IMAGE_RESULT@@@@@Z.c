/*
 * XREFs of ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z @ 0x1803E19A4
 * Callers:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1803E0F88 (-NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z @ 0x180357DEC (-GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z.c)
 *     ?GetImageListSize@CThumbnailLookupTable@@QEBAJIPEAI@Z @ 0x180357E4C (-GetImageListSize@CThumbnailLookupTable@@QEBAJIPEAI@Z.c)
 *     ?GetNextSnapUpSize@@YAHH@Z @ 0x180357F38 (-GetNextSnapUpSize@@YAHH@Z.c)
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x1803E27F0 (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 */

__int64 __fastcall CItemThumbnail::_EnsureImageLoadSnapSizesAvailable(
        CThumbnailLookupTable **this,
        unsigned int a2,
        int a3,
        int a4,
        HDSA *a5)
{
  unsigned int GangedImageListCount; // esi
  unsigned int v10; // r14d
  __int64 v11; // rdx
  int v12; // ebx
  BOOL v13; // ecx
  __int64 v14; // rdx
  HDSA *v15; // r14
  int *v16; // rax
  int v17; // ebp
  int v18; // edi
  _QWORD *ItemPtr; // rax
  unsigned int v21; // [rsp+50h] [rbp+8h] BYREF

  GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(this[2], &v21);
  if ( (GangedImageListCount & 0x80000000) != 0 )
    return GangedImageListCount;
  v10 = v21;
  GangedImageListCount = CThumbnailLookupTable::GetImageListSize(this[2], v21 - 1, &v21);
  if ( (GangedImageListCount & 0x80000000) != 0 )
    return GangedImageListCount;
  v12 = a3;
  v13 = 1;
  if ( a3 <= a4 )
    v12 = a4;
  if ( v10 == 1 )
  {
    if ( v21 == a4 )
      v13 = a3 != 0;
    if ( !v13 )
      return GangedImageListCount;
  }
  else if ( v12 <= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(1LL, v11) + 80)
         || v12 <= (int)v21
         || v12 <= (int)GetNextSnapUpSize(a2, v14) )
  {
    return GangedImageListCount;
  }
  v15 = a5;
  v16 = (int *)*a5;
  if ( *a5 )
  {
    v17 = *v16;
    v18 = 0;
    if ( *v16 > 0 )
    {
      while ( 1 )
      {
        ItemPtr = DSA_GetItemPtr(*v15, v18);
        if ( ItemPtr[6] || ItemPtr[7] )
          break;
        if ( ++v18 >= v17 )
          return GangedImageListCount;
      }
      return (unsigned int)CItemThumbnail::_Resize((CItemThumbnail *)this, v12);
    }
  }
  return GangedImageListCount;
}
