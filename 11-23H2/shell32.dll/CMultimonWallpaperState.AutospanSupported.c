/*
 * XREFs of ?AutospanSupported@CMultimonWallpaperState@@QEBA_N_N@Z
 * Callers:
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z
 * Callees:
 *     DPA_GetPtr
 */

char __fastcall CMultimonWallpaperState::AutospanSupported(CMultimonWallpaperState *this, char a2)
{
  char v2; // bl
  int i; // edi
  struct _DPA *v5; // rcx
  int v6; // eax
  _QWORD *Ptr; // rax

  v2 = *((_BYTE *)this + 328);
  if ( !a2 )
  {
    for ( i = 0; v2; ++i )
    {
      v5 = *(struct _DPA **)this;
      if ( *(_QWORD *)this )
      {
        v6 = *(_DWORD *)v5;
      }
      else
      {
        v6 = 0;
        v5 = 0LL;
      }
      if ( i >= v6 )
      {
        break;
      }
      Ptr = DPA_GetPtr(v5, i);
      if ( Ptr[186] && *((_WORD *)Ptr + 20) && !*((_BYTE *)Ptr + 572) )
      {
        return 0;
      }
    }
  }
  return v2;
}
