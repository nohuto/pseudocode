/*
 * XREFs of ?SessionChanged@CSlideshow@@QEAAX_K@Z @ 0x18003B938
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A63D8 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1800AC5CC (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?s_RemoteWallpaperAllowed@CSlideshow@@SAHXZ @ 0x1805ECC40 (-s_RemoteWallpaperAllowed@CSlideshow@@SAHXZ.c)
 */

void __fastcall CSlideshow::SessionChanged(CSlideshow *this, unsigned __int64 a2)
{
  char v2; // di
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  char v9; // cl
  char v10; // cl
  int v11; // eax
  char v12; // cl

  if ( a2 <= 8 )
  {
    v2 = *((_BYTE *)this + 56);
    v4 = a2 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( !v6 )
        {
          *((_BYTE *)this + 56) = v2 & 0xFE;
          v11 = CSlideshow::s_RemoteWallpaperAllowed();
          v12 = *((_BYTE *)this + 56);
          if ( v11 )
            v9 = v12 & 0xF7;
          else
            v9 = v12 | 8;
          goto LABEL_9;
        }
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 3;
          if ( v8 )
          {
            if ( v8 != 1 )
              return;
            v9 = v2 & 0xFD;
          }
          else
          {
            v9 = v2 | 2;
          }
          goto LABEL_9;
        }
        v10 = v2 & 0xF7;
      }
      else
      {
        v10 = *((_BYTE *)this + 56);
      }
      v9 = v10 | 1;
    }
    else
    {
      v9 = v2 & 0xFE;
    }
LABEL_9:
    *((_BYTE *)this + 56) = v9;
    if ( v2 != v9 )
      CSlideshow::_Refresh(this, 0LL);
  }
}
