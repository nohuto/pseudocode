/*
 * XREFs of ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z @ 0x18035A584
 * Callers:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x180359B78 (-NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z @ 0x180303F88 (-GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z.c)
 *     ?GetImageListSize@CThumbnailLookupTable@@QEBAJIPEAI@Z @ 0x18030406C (-GetImageListSize@CThumbnailLookupTable@@QEBAJIPEAI@Z.c)
 *     ?GetNextSnapUpSize@@YAHH@Z @ 0x1803041F0 (-GetNextSnapUpSize@@YAHH@Z.c)
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x18035B424 (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 */

__int64 __fastcall CItemThumbnail::_EnsureImageLoadSnapSizesAvailable(
        CThumbnailLookupTable **this,
        unsigned int a2,
        int a3,
        int a4,
        HDSA *a5)
{
  int GangedImageListCount; // esi
  unsigned int v10; // r14d
  __int64 v11; // rcx
  int v12; // ebx
  HDSA *v13; // r14
  int *v14; // rax
  int v15; // ebp
  int v16; // edi
  _QWORD *ItemPtr; // rax
  unsigned int v19; // [rsp+50h] [rbp+8h] BYREF

  GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(this[2], &v19);
  if ( GangedImageListCount >= 0 )
  {
    v10 = v19;
    GangedImageListCount = CThumbnailLookupTable::GetImageListSize(this[2], v19 - 1, &v19);
    if ( GangedImageListCount >= 0 )
    {
      v12 = a3;
      if ( a3 <= a4 )
        v12 = a4;
      if ( v10 == 1 )
      {
        if ( v19 == a4 && !a3 )
          return (unsigned int)GangedImageListCount;
      }
      else if ( v12 <= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v11) + 80)
             || v12 <= (int)v19
             || v12 <= (int)GetNextSnapUpSize(a2) )
      {
        return (unsigned int)GangedImageListCount;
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
              return (unsigned int)GangedImageListCount;
          }
          return (unsigned int)CItemThumbnail::_Resize((CItemThumbnail *)this, v12);
        }
      }
    }
  }
  return (unsigned int)GangedImageListCount;
}
