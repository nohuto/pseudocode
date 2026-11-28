/*
 * XREFs of ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z @ 0x18016A45C
 * Callers:
 *     ?Reset@CItemThumbnail@@UEAAJXZ @ 0x180359E60 (-Reset@CItemThumbnail@@UEAAJXZ.c)
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x180359E80 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x18035B424 (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x1801698B2 (-IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z.c)
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z @ 0x180303F88 (-GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z.c)
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x18030501C (-SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@.c)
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
  BOOL v13; // ebx
  int v14; // eax
  int v16; // [rsp+20h] [rbp-48h]
  unsigned int v17; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v18; // [rsp+78h] [rbp+10h]

  v18 = a2;
  v3 = a2;
  ++*((_DWORD *)this + 9);
  v6 = 0;
  GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(*((CThumbnailLookupTable **)this + 2), &v17);
  if ( GangedImageListCount >= 0 )
  {
    v8 = v17;
    do
    {
      v9 = (struct _DSA *)*((_QWORD *)this + 10);
      if ( v9 )
        v10 = *(_DWORD *)v9;
      else
        v10 = 0;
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
        LOBYTE(v16) = 1;
        v14 = CThumbnailLookupTable::SetImageToDraw(*((_QWORD *)this + 2), v12, v11++, v13, v16, 0LL);
        GangedImageListCount = v14;
      }
      while ( v14 >= 0 );
      ++v6;
      v3 = v18;
    }
    while ( GangedImageListCount >= 0 );
    if ( GangedImageListCount >= 0 )
      *((_DWORD *)this + 12) = v8;
  }
  return (unsigned int)GangedImageListCount;
}
