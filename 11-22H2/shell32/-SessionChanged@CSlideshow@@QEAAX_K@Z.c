/*
 * XREFs of ?SessionChanged@CSlideshow@@QEAAX_K@Z @ 0x1800691FC
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x1800C441C (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ?s_RemoteWallpaperAllowed@CSlideshow@@SAHXZ @ 0x18069A1D0 (-s_RemoteWallpaperAllowed@CSlideshow@@SAHXZ.c)
 */

void __fastcall CSlideshow::SessionChanged(CSlideshow *this, unsigned __int64 a2, int *a3)
{
  char v3; // di
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  char v10; // cl
  char v11; // cl
  int v12; // eax
  char v13; // cl

  if ( a2 <= 8 )
  {
    v3 = *((_BYTE *)this + 56);
    v5 = a2 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( !v7 )
        {
          *((_BYTE *)this + 56) = v3 & 0xFE;
          v12 = CSlideshow::s_RemoteWallpaperAllowed();
          v13 = *((_BYTE *)this + 56);
          if ( v12 )
            v10 = v13 & 0xF7;
          else
            v10 = v13 | 8;
          goto LABEL_9;
        }
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 3;
          if ( v9 )
          {
            if ( v9 != 1 )
              return;
            v10 = v3 & 0xFD;
          }
          else
          {
            v10 = v3 | 2;
          }
          goto LABEL_9;
        }
        v11 = v3 & 0xF7;
      }
      else
      {
        v11 = *((_BYTE *)this + 56);
      }
      v10 = v11 | 1;
    }
    else
    {
      v10 = v3 & 0xFE;
    }
LABEL_9:
    *((_BYTE *)this + 56) = v10;
    if ( v3 != v10 )
      CSlideshow::_Refresh(this, 0LL, a3);
  }
}
