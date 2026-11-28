/*
 * XREFs of ImageList_DrawEx @ 0x18068C5B0
 * Callers:
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x180317700 (-SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008E804 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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

  v10 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD, HDC, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, _DWORD))qword_180824DE8;
  if ( qword_180824DE8 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180824DE8, "ImageList_DrawEx");
    v10 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD, HDC, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, _DWORD))qword_180824DE8;
  }
  if ( v10 )
    LODWORD(v10) = v10(himl, (unsigned int)i, hdcDst, 0LL, 0, 0, 0, 0, -16777216, 0);
  return (int)v10;
}
