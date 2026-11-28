/*
 * XREFs of ?IconDataAt@WorkspaceData@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18005AB00
 * Callers:
 *     ?UpdateIconInternals@DesktopData@@AEAAJPEAUIconGridItem@@_K@Z @ 0x18005A978 (-UpdateIconInternals@DesktopData@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18005AB28 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 */

__int64 __fastcall WorkspaceData::IconDataAt(WorkspaceData *this, __int64 a2, struct IconGridItemWorker **a3)
{
  int PtrAt; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((char *)this + 64, a2, a3);
  v4 = PtrAt;
  if ( PtrAt >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC1,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)PtrAt);
  return v4;
}
