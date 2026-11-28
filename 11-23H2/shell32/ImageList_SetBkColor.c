/*
 * XREFs of ImageList_SetBkColor @ 0x18068BCEC
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180290630 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x1803E46C8 (-_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1804B8DB4 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CA228 (_GetProcFromComCtl32.c)
 */

COLORREF __stdcall ImageList_SetBkColor(HIMAGELIST himl, COLORREF clrBk)
{
  __int64 (__fastcall *v2)(HIMAGELIST, __int64); // rax

  v2 = (__int64 (__fastcall *)(HIMAGELIST, __int64))qword_180824DF8;
  if ( qword_180824DF8 == -1 )
  {
    GetProcFromComCtl32(&qword_180824DF8, "ImageList_SetBkColor");
    v2 = (__int64 (__fastcall *)(HIMAGELIST, __int64))qword_180824DF8;
  }
  if ( v2 )
    LODWORD(v2) = v2(himl, 0xFFFFFFFFLL);
  return (unsigned int)v2;
}
