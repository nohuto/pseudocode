/*
 * XREFs of ?ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z @ 0x1804C82CC
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x1804CA38C (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 * Callees:
 *     ImageList_Create @ 0x18000C54C (ImageList_Create.c)
 *     ImageList_Destroy @ 0x18000C5D8 (ImageList_Destroy.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?LoadImageFromResourceID@@YAPEAUHBITMAP__@@PEAUHINSTANCE__@@PEBG@Z @ 0x1804C85CC (-LoadImageFromResourceID@@YAPEAUHBITMAP__@@PEAUHINSTANCE__@@PEBG@Z.c)
 *     ?_CreateMirroredBitmap@@YAPEAUHBITMAP__@@PEAU1@HHPEBII@Z @ 0x1804C90BC (-_CreateMirroredBitmap@@YAPEAUHBITMAP__@@PEAU1@HHPEBII@Z.c)
 *     ImageList_Add @ 0x18068C3A4 (ImageList_Add.c)
 */

// Hidden C++ exception states: #wind=4
struct _IMAGELIST *__fastcall ImageList_LoadMirroredResImage(HINSTANCE a1, unsigned __int16 a2, int a3)
{
  struct _IMAGELIST *v4; // rsi
  HBITMAP ImageFromResourceID; // rax
  HBITMAP v6; // rbx
  const unsigned int *v7; // r9
  int v8; // r14d
  int v9; // r15d
  HBITMAP MirroredBitmap; // rdi
  struct _IMAGELIST *v11; // rax
  HBITMAP v12; // rdx
  unsigned int cGrow; // [rsp+20h] [rbp-78h]
  _BYTE pv[4]; // [rsp+30h] [rbp-68h] BYREF
  int v16; // [rsp+34h] [rbp-64h]
  int cy; // [rsp+38h] [rbp-60h]
  __int16 v18; // [rsp+42h] [rbp-56h]
  __int64 v19; // [rsp+48h] [rbp-50h]
  HBITMAP v20; // [rsp+50h] [rbp-48h]
  HBITMAP v21; // [rsp+58h] [rbp-40h]

  v4 = 0LL;
  ImageFromResourceID = LoadImageFromResourceID(a1, (const unsigned __int16 *)a2);
  v6 = ImageFromResourceID;
  v20 = ImageFromResourceID;
  if ( ImageFromResourceID && GetObjectW(ImageFromResourceID, 32, pv) == 32 )
  {
    v8 = cy;
    if ( !a3 )
      a3 = cy;
    v9 = v16 / a3;
    if ( v19 )
      LODWORD(v4) = v18 & 0xFE;
    MirroredBitmap = _CreateMirroredBitmap(v6, 0, a3, v7, cGrow);
    v21 = MirroredBitmap;
    v11 = ImageList_Create(a3, v8, (unsigned int)v4 | 0x2000, v9, 1);
    v4 = v11;
    if ( v11 )
    {
      v12 = v6;
      if ( MirroredBitmap )
        v12 = MirroredBitmap;
      if ( ImageList_Add(v11, v12, 0LL) < 0 )
      {
        ImageList_Destroy(v4);
        v4 = 0LL;
      }
    }
    if ( MirroredBitmap )
      DeleteObject(MirroredBitmap);
  }
  if ( v6 )
    DeleteObject(v6);
  return v4;
}
