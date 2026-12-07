/*
 * XREFs of ?ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ
 * Callees:
 *     ?_CreateMirroredBitmap@@YAPEAUHBITMAP__@@PEAU1@HHPEBII@Z
 *     ?LoadImageFromResourceID@@YAPEAUHBITMAP__@@PEAUHINSTANCE__@@PEBG@Z
 *     __security_check_cookie
 *     ImageList_Add
 *     ImageList_Create
 *     ImageList_Destroy
 */

// Hidden C++ exception states: #wind=4
struct _IMAGELIST *__fastcall ImageList_LoadMirroredResImage(__int64 a1, unsigned __int16 a2, int a3)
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
  _BYTE pv[4]; // [rsp+30h] [rbp-68h] BYREF
  int v15; // [rsp+34h] [rbp-64h]
  int cy; // [rsp+38h] [rbp-60h]
  __int16 v17; // [rsp+42h] [rbp-56h]
  __int64 v18; // [rsp+48h] [rbp-50h]
  HBITMAP v19; // [rsp+50h] [rbp-48h]
  HBITMAP v20; // [rsp+58h] [rbp-40h]

  v4 = 0LL;
  ImageFromResourceID = LoadImageFromResourceID(a1, (const unsigned __int16 *)a2);
  v6 = ImageFromResourceID;
  v19 = ImageFromResourceID;
  if ( ImageFromResourceID && GetObjectW(ImageFromResourceID, 32, pv) == 32 )
  {
    v8 = cy;
    if ( !a3 )
    {
      a3 = cy;
    }
    v9 = v15 / a3;
    if ( v18 )
    {
      LODWORD(v4) = v17 & 0xFE;
    }
    MirroredBitmap = _CreateMirroredBitmap(v6, 0, a3, v7);
    v20 = MirroredBitmap;
    v11 = ImageList_Create(a3, v8, (unsigned int)v4 | 0x2000, v9, 1);
    v4 = v11;
    if ( v11 )
    {
      v12 = v6;
      if ( MirroredBitmap )
      {
        v12 = MirroredBitmap;
      }
      if ( ImageList_Add(v11, v12, 0LL) < 0 )
      {
        ImageList_Destroy(v4);
        v4 = 0LL;
      }
    }
    if ( MirroredBitmap )
    {
      DeleteObject(MirroredBitmap);
    }
  }
  if ( v6 )
  {
    DeleteObject(v6);
  }
  return v4;
}
