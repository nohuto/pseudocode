/*
 * XREFs of ?SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z
 * Callers:
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z
 * Callees:
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z
 *     DPA_GetPtr
 */

__int64 __fastcall CModifiedState::SetWallpaper(CModifiedState *this, RECT *lprc2, unsigned __int16 *a3)
{
  int *v3; // rax
  unsigned int v7; // esi
  int v8; // ebx
  const RECT *Ptr; // rax
  char *v10; // rax
  int *v11; // r9

  v3 = (int *)*((_QWORD *)this + 3);
  v7 = -2147024809;
  if ( v3 )
  {
    v8 = *v3;
    while ( --v8 >= 0 )
    {
      Ptr = (const RECT *)DPA_GetPtr(*((HDPA *)this + 3), v8);
      if ( EqualRect(Ptr + 16, lprc2) )
      {
        v10 = (char *)DPA_GetPtr(*((HDPA *)this + 3), v8);
        return (unsigned int)CModifiedState::SetWallpaper((CFileSource **)this, v10, a3, v11);
      }
    }
  }
  return v7;
}
