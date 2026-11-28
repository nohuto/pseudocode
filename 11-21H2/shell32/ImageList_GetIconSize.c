/*
 * XREFs of ImageList_GetIconSize @ 0x1805DED0C
 * Callers:
 *     ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180016AD0 (-v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?v_CalcWidth@CMenuToolbarBase@@MEAAXPEAH0@Z @ 0x18007B170 (-v_CalcWidth@CMenuToolbarBase@@MEAAXPEAH0@Z.c)
 *     DrawMenuItem @ 0x18027AF40 (DrawMenuItem.c)
 *     MeasureMenuItem @ 0x18027B510 (MeasureMenuItem.c)
 *     ?GetSize@CBooleanCheckMarkControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x18035CE20 (-GetSize@CBooleanCheckMarkControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18035DAD0 (-WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?v_CalcWidth@CSFToolbar@@MEAAXPEAH0@Z @ 0x1805C7DF0 (-v_CalcWidth@CSFToolbar@@MEAAXPEAH0@Z.c)
 *     ?GetTBImageListWidth@@YAHPEAUHWND__@@@Z @ 0x1805CCFCC (-GetTBImageListWidth@@YAHPEAUHWND__@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BF8D8 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __stdcall ImageList_GetIconSize(HIMAGELIST himl, int *cx, int *cy)
{
  __int64 (__fastcall *v3)(HIMAGELIST, int *, int *); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, int *, int *))qword_180755B90;
  if ( qword_180755B90 == -1 )
  {
    GetProcFromComCtl32(&qword_180755B90, "ImageList_GetIconSize");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, int *, int *))qword_180755B90;
  }
  if ( v3 )
    LODWORD(v3) = v3(himl, cx, cy);
  return (int)v3;
}
