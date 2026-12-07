/*
 * XREFs of ImageList_AddMasked
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

int __stdcall ImageList_AddMasked(HIMAGELIST himl, HBITMAP hbmImage, COLORREF crMask)
{
  __int64 (__fastcall *v3)(HIMAGELIST, HBITMAP, _QWORD); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, HBITMAP, _QWORD))qword_180824DE8;
  if ( qword_180824DE8 == -1 )
  {
    GetProcFromComCtl32(&qword_180824DE8, "ImageList_AddMasked");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, HBITMAP, _QWORD))qword_180824DE8;
  }
  if ( v3 )
  {
    return v3(himl, hbmImage, crMask);
  }
  else
  {
    return -1;
  }
}
