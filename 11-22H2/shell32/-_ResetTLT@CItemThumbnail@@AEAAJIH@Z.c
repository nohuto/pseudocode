/*
 * XREFs of ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z @ 0x1801B59E0
 * Callers:
 *     ?Reset@CItemThumbnail@@UEAAJXZ @ 0x1803E1280 (-Reset@CItemThumbnail@@UEAAJXZ.c)
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1803E12A0 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x1803E27F0 (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x1801B0484 (-IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z.c)
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x1801B0718 (-SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@.c)
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z @ 0x180357DEC (-GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z.c)
 */

__int64 __fastcall CItemThumbnail::_ResetTLT(CItemThumbnail *this, unsigned int a2, int a3)
{
  unsigned int v3; // r13d
  int v6; // esi
  int GangedImageListCount; // ebx
  unsigned int v8; // r14d
  struct _DSA *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebp
  unsigned int v12; // r15d
  unsigned int v13; // ebx
  int v14; // eax
  unsigned int v16; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+78h] [rbp+10h]

  v17 = a2;
  v3 = a2;
  ++*((_DWORD *)this + 9);
  v6 = 0;
  GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(*((CThumbnailLookupTable **)this + 2), &v16);
  if ( GangedImageListCount >= 0 )
  {
    v8 = v16;
    do
    {
      v9 = (struct _DSA *)*((_QWORD *)this + 10);
      if ( v9 )
      {
        v10 = *(_DWORD *)v9;
      }
      else
      {
        v10 = 0;
        v9 = 0LL;
      }
      if ( v6 >= v10 )
        break;
      v11 = v3;
      v12 = *(_DWORD *)DSA_GetItemPtr(v9, v6);
      do
      {
        if ( v11 >= v8 )
          break;
        v13 = 0;
        if ( a3 )
          v13 = !CThumbnailLookupTable::IsDrawingSystemIcon(*((CThumbnailLookupTable **)this + 2), v12, v11);
        v14 = CThumbnailLookupTable::SetImageToDraw(*((_QWORD *)this + 2), v12, v11++, v13, 1, 0LL);
        GangedImageListCount = v14;
      }
      while ( v14 >= 0 );
      ++v6;
      v3 = v17;
    }
    while ( GangedImageListCount >= 0 );
    if ( GangedImageListCount >= 0 )
      *((_DWORD *)this + 12) = v8;
  }
  return (unsigned int)GangedImageListCount;
}
