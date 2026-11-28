/*
 * XREFs of ImageList_GetIconSize @ 0x18068BC78
 * Callers:
 *     ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18002E210 (-v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?v_CalcWidth@CMenuToolbarBase@@MEAAXPEAH0@Z @ 0x180044050 (-v_CalcWidth@CMenuToolbarBase@@MEAAXPEAH0@Z.c)
 *     DrawMenuItem @ 0x1802BFE50 (DrawMenuItem.c)
 *     MeasureMenuItem @ 0x1802C0510 (MeasureMenuItem.c)
 *     ?GetSize@CBooleanCheckMarkControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1803E3560 (-GetSize@CBooleanCheckMarkControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1803E4070 (-WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?v_CalcWidth@CSFToolbar@@MEAAXPEAH0@Z @ 0x180674FC0 (-v_CalcWidth@CSFToolbar@@MEAAXPEAH0@Z.c)
 *     ?GetTBImageListWidth@@YAHPEAUHWND__@@@Z @ 0x18067A14C (-GetTBImageListWidth@@YAHPEAUHWND__@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CA228 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __stdcall ImageList_GetIconSize(HIMAGELIST himl, int *cx, int *cy)
{
  __int64 (__fastcall *v3)(HIMAGELIST, int *, int *); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, int *, int *))qword_180824BF0;
  if ( qword_180824BF0 == -1 )
  {
    GetProcFromComCtl32(&qword_180824BF0, "ImageList_GetIconSize");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, int *, int *))qword_180824BF0;
  }
  if ( v3 )
    LODWORD(v3) = v3(himl, cx, cy);
  return (int)v3;
}
