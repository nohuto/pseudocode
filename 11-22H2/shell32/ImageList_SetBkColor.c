/*
 * XREFs of ImageList_SetBkColor @ 0x18068C72C
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180290680 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x1803E4EE8 (-_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1804B9444 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008E804 (_GetProcFromComCtl32.c)
 */

COLORREF __stdcall ImageList_SetBkColor(HIMAGELIST himl, COLORREF clrBk)
{
  __int64 (__fastcall *v2)(HIMAGELIST, __int64); // rax

  v2 = (__int64 (__fastcall *)(HIMAGELIST, __int64))qword_180824E00;
  if ( qword_180824E00 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180824E00, "ImageList_SetBkColor");
    v2 = (__int64 (__fastcall *)(HIMAGELIST, __int64))qword_180824E00;
  }
  if ( v2 )
    LODWORD(v2) = v2(himl, 0xFFFFFFFFLL);
  return (unsigned int)v2;
}
