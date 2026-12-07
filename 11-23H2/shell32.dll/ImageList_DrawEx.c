/*
 * XREFs of ImageList_DrawEx
 * Callers:
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

BOOL __stdcall ImageList_DrawEx(
        HIMAGELIST himl,
        int i,
        HDC hdcDst,
        int x,
        int y,
        int dx,
        int dy,
        COLORREF rgbBk,
        COLORREF rgbFg,
        UINT fStyle)
{
  __int64 (__fastcall *v10)(HIMAGELIST, _QWORD, HDC, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, _DWORD); // rax

  v10 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD, HDC, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, _DWORD))qword_180824E00;
  if ( qword_180824E00 == -1 )
  {
    GetProcFromComCtl32(&qword_180824E00, "ImageList_DrawEx");
    v10 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD, HDC, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, _DWORD))qword_180824E00;
  }
  if ( v10 )
  {
    LODWORD(v10) = v10(himl, (unsigned int)i, hdcDst, 0LL, 0, 0, 0, 0, -16777216, 0);
  }
  return (int)v10;
}
