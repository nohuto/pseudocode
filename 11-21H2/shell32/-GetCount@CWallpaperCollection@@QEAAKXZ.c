/*
 * XREFs of ?GetCount@CWallpaperCollection@@QEAAKXZ @ 0x1805ED194
 * Callers:
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x1805EC1F4 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWallpaperCollection::GetCount(CWallpaperCollection *this)
{
  int **v1; // rax
  int v2; // eax
  __int64 result; // rax
  _DWORD *v4; // rdx

  v1 = (int **)*((_QWORD *)this + 1);
  if ( *v1 )
    v2 = **v1;
  else
    v2 = 0;
  result = (unsigned int)(v2 - *((_DWORD *)this + 6));
  v4 = (_DWORD *)*((_QWORD *)this + 2);
  if ( v4 )
    return (unsigned int)(*v4 + result);
  return result;
}
