/*
 * XREFs of ?HasStaticMultimonAssignments@CModifiedState@@QEBA_NXZ @ 0x18055AAE0
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x18002CA30 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 */

bool __fastcall CModifiedState::HasStaticMultimonAssignments(CModifiedState *this)
{
  int *v1; // rdx
  int v2; // ebx
  int v4; // esi
  int v5; // ecx
  int v6; // eax
  BOOL v7; // ebx
  int v8; // eax

  v1 = (int *)*((_QWORD *)this + 2);
  v2 = -1;
  if ( !v1 )
  {
    v7 = 0;
LABEL_10:
    v8 = 0;
    return v8 - v7 > 0;
  }
  v4 = *v1 - 1;
  if ( v4 >= 0 )
  {
    do
    {
      v5 = *((unsigned __int16 *)DPA_GetPtr(*((HDPA *)this + 2), (unsigned int)v4) + 260);
      v6 = v4;
      if ( v5 )
        v6 = v2;
      --v4;
      v2 = v6;
    }
    while ( v4 >= 0 );
    v1 = (int *)*((_QWORD *)this + 2);
  }
  v7 = v2 >= 0;
  if ( !v1 )
    goto LABEL_10;
  v8 = *v1;
  return v8 - v7 > 0;
}
