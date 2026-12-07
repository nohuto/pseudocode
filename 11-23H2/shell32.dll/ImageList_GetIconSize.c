/*
 * XREFs of ImageList_GetIconSize
 * Callers:
 *     ?GetSize@CBooleanCheckMarkControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z
 *     ?GetTBImageListWidth@@YAHPEAUHWND__@@@Z
 *     ?v_CalcWidth@CMenuToolbarBase@@MEAAXPEAH0@Z
 *     ?v_CalcWidth@CSFToolbar@@MEAAXPEAH0@Z
 *     ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 *     ?WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z
 *     DrawMenuItem
 *     MeasureMenuItem
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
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
  {
    LODWORD(v3) = v3(himl, cx, cy);
  }
  return (int)v3;
}
