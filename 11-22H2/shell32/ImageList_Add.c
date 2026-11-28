/*
 * XREFs of ImageList_Add @ 0x18068C3A4
 * Callers:
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x180497968 (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 *     ?ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z @ 0x1804C82CC (-ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z.c)
 *     ?ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z @ 0x1804C841C (-ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008E804 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

int __stdcall ImageList_Add(HIMAGELIST himl, HBITMAP hbmImage, HBITMAP hbmMask)
{
  __int64 (__fastcall *v3)(HIMAGELIST, HBITMAP, HBITMAP); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, HBITMAP, HBITMAP))qword_180824E08;
  if ( qword_180824E08 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180824E08, "ImageList_Add");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, HBITMAP, HBITMAP))qword_180824E08;
  }
  if ( v3 )
    return v3(himl, hbmImage, hbmMask);
  else
    return -1;
}
