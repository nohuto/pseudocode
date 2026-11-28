/*
 * XREFs of ?ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z @ 0x1804B827C
 * Callers:
 *     ?_MouseWheel@@YAJPEAUIUnknown@@H@Z @ 0x1804B8FA4 (-_MouseWheel@@YAJPEAUIUnknown@@H@Z.c)
 *     ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z @ 0x1804BA700 (-_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z.c)
 * Callees:
 *     floor @ 0x1800F020C (floor.c)
 *     ?CalcSnapPos@@YAHHPEAH@Z @ 0x1804B67EC (-CalcSnapPos@@YAHHPEAH@Z.c)
 *     ?IconSizeFromSliderPos@@YAHHHHHH@Z @ 0x1804B6D90 (-IconSizeFromSliderPos@@YAHHHHHH@Z.c)
 *     ?SliderPosFromViewMode@@YAHIH@Z @ 0x1804B7C88 (-SliderPosFromViewMode@@YAHIH@Z.c)
 */

__int64 __fastcall ViewModeFromSliderPos(unsigned int a1, enum FOLDERVIEWMODE *a2, int *a3, int a4)
{
  int v4; // ebp
  int v8; // ebx
  int v9; // eax
  int v10; // r12d
  int v11; // r13d
  int v12; // r15d
  int v13; // ebp
  enum FOLDERVIEWMODE v14; // ecx
  int v15; // edx
  int v16; // ecx
  int v18; // [rsp+60h] [rbp+8h] BYREF

  v4 = -1;
  v18 = -1;
  v8 = a1;
  if ( a4 )
  {
    v9 = CalcSnapPos(a1, (unsigned int *)&v18);
    v4 = v18;
    v8 = v9;
  }
  v10 = (int)floor(78.40000000000001);
  v11 = (int)floor(99.2);
  if ( v8 <= (320 - v11 - v10) / 2 )
  {
    v13 = (int)floor(120.0);
    if ( v8 <= (320 - v13 - v11) / 2 )
    {
      v16 = (int)floor(140.8);
      if ( v8 > (320 - v16 - v13) / 2 )
      {
        *a2 = FVM_DETAILS;
        v15 = 16;
        *a3 = 16;
        if ( !a4 )
          return (unsigned int)v8;
        v14 = FVM_DETAILS;
        return (unsigned int)SliderPosFromViewMode(v14, v15);
      }
      if ( v8 <= (160 - v16) / 2 )
      {
        v14 = FVM_CONTENT;
        v15 = 32;
      }
      else
      {
        v14 = FVM_TILE;
        v15 = 48;
      }
    }
    else
    {
      v14 = FVM_LIST;
      v15 = 16;
    }
    *a2 = v14;
    *a3 = v15;
    if ( !a4 )
      return (unsigned int)v8;
    return (unsigned int)SliderPosFromViewMode(v14, v15);
  }
  *a2 = FVM_THUMBNAIL;
  v12 = v8;
  if ( v8 <= 160 - v10 )
    v12 = 160 - v10;
  *a3 = IconSizeFromSliderPos();
  if ( a4 )
  {
    v8 = v12;
    if ( v4 >= 0 && (unsigned __int64)v4 < 4 )
      *a3 = g_rgnSnapSizes[v4];
  }
  return (unsigned int)v8;
}
