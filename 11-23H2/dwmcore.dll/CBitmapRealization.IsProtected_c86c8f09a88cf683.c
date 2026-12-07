/*
 * XREFs of ?IsProtected@CBitmapRealization@@UEBA_NXZ
 * Callers:
 *     ?IsProtected@CBitmapRealization@@$4PPPPPPPM@A@EBA_NXZ
 *     ?IsProtected@CBitmapRealization@@$4PPPPPPPM@FA@EBA_NXZ
 *     ?IsProtected@CBitmapRealization@@$4PPPPPPPM@FI@EBA_NXZ
 *     ?IsProtected@CBitmapRealization@@$4PPPPPPPM@HI@EBA_NXZ
 *     ?IsProtected@CBitmapRealization@@$4PPPPPPPM@II@EBA_NXZ
 *     ?IsProtected@CBitmapRealization@@$4PPPPPPPM@MA@EBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CBitmapRealization::IsProtected(CBitmapRealization *this)
{
  return (*((_DWORD *)this - 36) & 2) != 0;
}
