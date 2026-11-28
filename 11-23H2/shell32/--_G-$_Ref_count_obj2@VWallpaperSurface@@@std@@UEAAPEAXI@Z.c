/*
 * XREFs of ??_G?$_Ref_count_obj2@VWallpaperSurface@@@std@@UEAAPEAXI@Z @ 0x180151ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<WallpaperSurface>::`scalar deleting destructor'(_QWORD *a1, char a2)
{
  *a1 = &std::_Ref_count_obj2<WallpaperSurface>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
