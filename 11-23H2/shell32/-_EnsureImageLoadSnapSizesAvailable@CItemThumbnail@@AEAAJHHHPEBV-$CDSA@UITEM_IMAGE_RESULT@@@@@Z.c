/*
 * XREFs of ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z @ 0x1803E1184
 * Callers:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1803E0768 (-NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z @ 0x1803575FC (-GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z.c)
 *     ?GetImageListSize@CThumbnailLookupTable@@QEBAJIPEAI@Z @ 0x18035765C (-GetImageListSize@CThumbnailLookupTable@@QEBAJIPEAI@Z.c)
 *     ?GetNextSnapUpSize@@YAHH@Z @ 0x180357748 (-GetNextSnapUpSize@@YAHH@Z.c)
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x1803E1FD0 (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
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
  int v11; // ebx
  BOOL v12; // ecx
  HDSA *v13; // r14
  int *v14; // rax
  int v15; // ebp
  int v16; // edi
  _QWORD *ItemPtr; // rax
  unsigned int v19; // [rsp+50h] [rbp+8h] BYREF

  GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(this[2], &v19);
  if ( (GangedImageListCount & 0x80000000) != 0 )
    return GangedImageListCount;
  v10 = v19;
  GangedImageListCount = CThumbnailLookupTable::GetImageListSize(this[2], v19 - 1, &v19);
  if ( (GangedImageListCount & 0x80000000) != 0 )
    return GangedImageListCount;
  v11 = a3;
  v12 = 1;
  if ( a3 <= a4 )
    v11 = a4;
  if ( v10 == 1 )
  {
    if ( v19 == a4 )
      v12 = a3 != 0;
    if ( !v12 )
      return GangedImageListCount;
  }
  else if ( v11 <= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(1LL) + 80)
         || v11 <= (int)v19
         || v11 <= (int)GetNextSnapUpSize(a2) )
  {
    return GangedImageListCount;
  }
  v13 = a5;
  v14 = (int *)*a5;
  if ( *a5 )
  {
    v15 = *v14;
    v16 = 0;
    if ( *v14 > 0 )
    {
      while ( 1 )
      {
        ItemPtr = DSA_GetItemPtr(*v13, v16);
        if ( ItemPtr[6] || ItemPtr[7] )
          break;
        if ( ++v16 >= v15 )
          return GangedImageListCount;
      }
      return (unsigned int)CItemThumbnail::_Resize((CItemThumbnail *)this, v11);
    }
  }
  return GangedImageListCount;
}
