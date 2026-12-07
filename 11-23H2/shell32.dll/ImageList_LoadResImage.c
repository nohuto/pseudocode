/*
 * XREFs of ?ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ
 * Callees:
 *     ?LoadImageFromResourceID@@YAPEAUHBITMAP__@@PEAUHINSTANCE__@@PEBG@Z
 *     __security_check_cookie
 *     ImageList_Add
 *     ImageList_Create
 *     ImageList_Destroy
 */

// Hidden C++ exception states: #wind=2
struct _IMAGELIST *__fastcall ImageList_LoadResImage(__int64 a1, unsigned __int16 a2, int a3)
{
  struct _IMAGELIST *v4; // rdi
  HBITMAP ImageFromResourceID; // rax
  HBITMAP v6; // rbx
  struct _IMAGELIST *v7; // rax
  _BYTE pv[4]; // [rsp+30h] [rbp-48h] BYREF
  int v10; // [rsp+34h] [rbp-44h]
  int cy; // [rsp+38h] [rbp-40h]
  HBITMAP v12; // [rsp+50h] [rbp-28h]

  v4 = 0LL;
  ImageFromResourceID = LoadImageFromResourceID(a1, (const unsigned __int16 *)a2);
  v6 = ImageFromResourceID;
  v12 = ImageFromResourceID;
  if ( ImageFromResourceID )
  {
    GetObjectW(ImageFromResourceID, 32, pv);
    v7 = ImageList_Create(a3, cy, 0x20u, v10 / a3, 1);
    v4 = v7;
    if ( v7 )
    {
      if ( ImageList_Add(v7, v6, 0LL) < 0 )
      {
        ImageList_Destroy(v4);
        v4 = 0LL;
      }
    }
  }
  if ( v6 )
  {
    DeleteObject(v6);
  }
  return v4;
}
