/*
 * XREFs of ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z @ 0x18035B184
 * Callers:
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x180358B10 (-DoWork@CImagePrefetchWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180047DE0 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?_PrefetchIcon@CImagePrefetchWorkItem@@AEAAJPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x18035B018 (-_PrefetchIcon@CImagePrefetchWorkItem@@AEAAJPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z.c)
 *     ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x18035B258 (-_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::_PrefetchImages(
        CImagePrefetchWorkItem *this,
        int a2,
        struct IShellFolder2 *a3,
        unsigned int a4,
        int a5)
{
  int v5; // ebx
  int v7; // esi
  struct _DSA *v11; // rcx
  int v12; // eax
  struct ITEM_IMAGE_RESULT *ItemPtr; // rax
  struct ITEM_IMAGE_RESULT *v14; // rbp

  v5 = 0;
  v7 = 0;
  do
  {
    v11 = (struct _DSA *)*((_QWORD *)this + 9);
    v12 = v11 ? *(_DWORD *)v11 : 0;
    if ( v7 >= v12 )
      break;
    ItemPtr = (struct ITEM_IMAGE_RESULT *)DSA_GetItemPtr(v11, v7);
    v14 = ItemPtr;
    if ( (*((_BYTE *)this + 84) & 1) != 0 )
    {
      v5 = -2147467259;
    }
    else
    {
      v5 = CImagePrefetchWorkItem::_PrefetchThumbnail(this, a2, a5, ItemPtr, a3, a4);
      if ( v5 >= 0 )
        goto LABEL_12;
    }
    if ( (*((_BYTE *)this + 84) & 8) == 0 )
      v5 = CImagePrefetchWorkItem::_PrefetchIcon((struct IGangImageList **)this, v14, (IShellFolder *)a3, a4);
LABEL_12:
    if ( !(unsigned int)CFrameWorkItem::_ShouldContinue(this) )
      return (unsigned int)-2147467260;
    ++v7;
  }
  while ( v5 >= 0 );
  return (unsigned int)v5;
}
