/*
 * XREFs of ?Draw@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     ?Draw@CBitmapRenderStrategy@@UEAAJPEAVCSurfaceBrush@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CBrush@@$4PPPPPPPM@A@EAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CBrush@@$4PPPPPPPM@BA@EAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CBrush@@$4PPPPPPPM@BI@EAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CBrush@@$4PPPPPPPM@EI@EAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CBrush@@$4PPPPPPPM@FI@EAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CBrush@@$4PPPPPPPM@KA@EAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CBrush@@$4PPPPPPPM@LA@EAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CCompositionSkyBoxBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CSurfaceRenderStrategy@CSurfaceBrush@@UEAAJPEAV2@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBrush::Draw(
        CBrush *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  float width; // xmm0_4
  char *v9; // rbx
  signed __int32 v10; // eax
  __int64 v11; // rcx
  unsigned __int32 v12; // ebx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  char v16; // [rsp+60h] [rbp+18h] BYREF

  width = a3->width;
  v16 = 0;
  if ( width > 0.0 && a3->height > 0.0 )
  {
    v9 = (char *)this - 112;
    if ( (*(unsigned __int8 (__fastcall **)(char *, struct CDrawingContext *, char *))(*((_QWORD *)this - 14) + 288LL))(
           (char *)this - 112,
           a2,
           &v16) )
    {
      if ( !v16 )
      {
        if ( *((_BYTE *)this - 32) )
        {
          if ( !*((_QWORD *)this - 5) )
          {
            v14 = (*(__int64 (__fastcall **)(char *, _QWORD))(*(_QWORD *)v9 + 320LL))(v9, 0LL);
            v12 = v14;
            if ( v14 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(v15, &dword_18033BD28, 3u, v14, 0x6Bu, 0LL);
              return v12;
            }
          }
        }
        v10 = CContent::Draw((CBrush *)((char *)this - 16), a2, a3, a4);
        v12 = v10;
        if ( v10 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v11, &dword_18033BD28, 3u, v10, 0x6Eu, 0LL);
          return v12;
        }
      }
    }
  }
  return 0;
}
