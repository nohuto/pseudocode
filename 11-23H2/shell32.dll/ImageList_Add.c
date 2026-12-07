/*
 * XREFs of ImageList_Add
 * Callers:
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ
 *     ?ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z
 *     ?ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

int __stdcall ImageList_Add(HIMAGELIST himl, HBITMAP hbmImage, HBITMAP hbmMask)
{
  __int64 (__fastcall *v3)(HIMAGELIST, HBITMAP, HBITMAP); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, HBITMAP, HBITMAP))qword_180824DF0;
  if ( qword_180824DF0 == -1 )
  {
    GetProcFromComCtl32(&qword_180824DF0, "ImageList_Add");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, HBITMAP, HBITMAP))qword_180824DF0;
  }
  if ( v3 )
  {
    return v3(himl, hbmImage, hbmMask);
  }
  else
  {
    return -1;
  }
}
