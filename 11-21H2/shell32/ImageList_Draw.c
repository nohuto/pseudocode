/*
 * XREFs of ImageList_Draw @ 0x180016D8C
 * Callers:
 *     ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180016AD0 (-v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18001EC00 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?_EditWndProc@CScopeDialog@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18024CDE8 (-_EditWndProc@CScopeDialog@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     DrawMenuItem @ 0x18027AF40 (DrawMenuItem.c)
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x1802BED08 (-SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z.c)
 *     ?WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18035DAD0 (-WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?_DrawEditStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x180442E78 (-_DrawEditStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 *     ?_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x180442FC0 (-_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BF8D8 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __stdcall ImageList_Draw(HIMAGELIST himl, int i, HDC hdcDst, int x, int y, UINT fStyle)
{
  __int64 (__fastcall *v6)(HIMAGELIST, _QWORD, HDC, _QWORD, int, UINT); // rax

  v6 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD, HDC, _QWORD, int, UINT))qword_180755B98;
  if ( qword_180755B98 == -1 )
  {
    GetProcFromComCtl32(&qword_180755B98, "ImageList_Draw");
    v6 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD, HDC, _QWORD, int, UINT))qword_180755B98;
  }
  if ( v6 )
    LODWORD(v6) = v6(himl, (unsigned int)i, hdcDst, (unsigned int)x, y, fStyle);
  return (int)v6;
}
