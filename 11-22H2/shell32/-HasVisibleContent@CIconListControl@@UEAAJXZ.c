/*
 * XREFs of ?HasVisibleContent@CIconListControl@@UEAAJXZ @ 0x180015370
 * Callers:
 *     <none>
 * Callees:
 *     ImageList_GetImageCount @ 0x1800155AC (ImageList_GetImageCount.c)
 */

__int64 __fastcall CIconListControl::HasVisibleContent(HIMAGELIST *this)
{
  int ImageCount; // eax
  unsigned int v3; // edx

  ImageCount = ImageList_GetImageCount(this[34]);
  v3 = 0;
  if ( ImageCount <= 0 )
    return *((_BYTE *)this + 337) == 0;
  return v3;
}
