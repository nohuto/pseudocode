/*
 * XREFs of ?OnTabletModeChanged@CProperTreeHost@@UEAAJXZ @ 0x180526640
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ @ 0x18002D718 (-UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ.c)
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x18002D82C (-_SetPositioningValues@CProperTreeHost@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CProperTreeHost::OnTabletModeChanged(CProperTreeHost *this)
{
  CProperTreeHost *v1; // rbx
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (CProperTreeHost *)((char *)this - 368);
  v2 = CProperTreeHost::_SetPositioningValues((CProperTreeHost *)((char *)this - 368));
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x750,
      (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v2);
  CProperTreeHost::UpdateFadingExpandoStyle(v1);
  return 0LL;
}
