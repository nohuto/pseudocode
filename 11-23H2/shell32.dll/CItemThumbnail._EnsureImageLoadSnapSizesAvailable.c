/*
 * XREFs of ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z
 * Callers:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z
 * Callees:
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z
 *     ?GetImageListSize@CThumbnailLookupTable@@QEBAJIPEAI@Z
 *     ?GetNextSnapUpSize@@YAHH@Z
 *     DSA_GetItemPtr
 */

__int64 __fastcall CItemThumbnail::_EnsureImageLoadSnapSizesAvailable(
        CThumbnailLookupTable **this,
        unsigned int a2,
        signed int a3,
        signed int a4,
        HDSA *a5)
{
  unsigned int GangedImageListCount; // esi
  unsigned int v10; // r14d
  __int64 v11; // rdx
  signed int v12; // ebx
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
  {
    return GangedImageListCount;
  }
  v10 = v21;
  GangedImageListCount = CThumbnailLookupTable::GetImageListSize(this[2], v21 - 1, &v21);
  if ( (GangedImageListCount & 0x80000000) != 0 )
  {
    return GangedImageListCount;
  }
  v12 = a3;
  v13 = 1;
  if ( a3 <= a4 )
  {
    v12 = a4;
  }
  if ( v10 == 1 )
  {
    if ( v21 == a4 )
    {
      v13 = a3 != 0;
    }
    if ( !v13 )
    {
      return GangedImageListCount;
    }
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
        {
          break;
        }
        if ( ++v18 >= v17 )
        {
          return GangedImageListCount;
        }
      }
      return (unsigned int)CItemThumbnail::_Resize(this, v12);
    }
  }
  return GangedImageListCount;
}
