/*
 * XREFs of ?SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z @ 0x18055BB5C
 * Callers:
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x18055CBE4 (-_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x18055B9A0 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CModifiedState::SetWallpaper(CModifiedState *this, RECT *lprc2, unsigned __int16 *a3)
{
  unsigned int *v3; // rax
  unsigned int v7; // esi
  unsigned int v8; // ebx
  const RECT *Ptr; // rax
  const unsigned __int16 *v10; // rax

  v3 = (unsigned int *)*((_QWORD *)this + 3);
  v7 = -2147024809;
  if ( v3 )
  {
    v8 = *v3;
    while ( (--v8 & 0x80000000) == 0 )
    {
      Ptr = (const RECT *)DPA_GetPtr(*((HDPA *)this + 3), v8);
      if ( EqualRect(Ptr + 16, lprc2) )
      {
        v10 = (const unsigned __int16 *)DPA_GetPtr(*((HDPA *)this + 3), v8);
        return (unsigned int)CModifiedState::SetWallpaper((HDPA *)this, v10, a3);
      }
    }
  }
  return v7;
}
