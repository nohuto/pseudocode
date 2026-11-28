/*
 * XREFs of ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800B0940
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A7330 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800B17E0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x180561924 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180042990 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18008E340 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x1800AA238 (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800AFC4C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800B0A88 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x1800B0B28 (-UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ.c)
 *     ?ForceSnapToGridIfEnabled@CListViewHost@@AEAAXXZ @ 0x1800B1788 (-ForceSnapToGridIfEnabled@CListViewHost@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180275030 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::FinishAndSaveBatchPositionChanges(CListViewHost *this, char a2)
{
  char *v4; // rbx
  bool v5; // dl
  DWORD v6; // edx
  int v7; // eax
  unsigned int v8; // ebx
  int v9[2]; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v11[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v12; // [rsp+38h] [rbp-20h]
  const char *v13; // [rsp+40h] [rbp-18h]
  __int16 v14; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
    1u,
    3u);
  if ( *((_BYTE *)this + 642) )
    IconLayoutEngine::UpdateSpotlightIconPositions((CListViewHost *)((char *)this + 80));
  v4 = (char *)this - 136;
  if ( a2 )
    CListViewHost::ForceSnapToGridIfEnabled((CListViewHost *)((char *)this - 136));
  CListViewHost::_SetRedraw((CListViewHost *)((char *)this - 136), 1);
  if ( (*((_BYTE *)this + 880) & 0x20) != 0 && *((_BYTE *)this + 648) )
  {
    *(_QWORD *)v11 = retaddr;
    v12 = "shell\\shell32\\listviewhost.cpp";
    v13 = "FinishAndSaveBatchPositionChanges";
    v14 = 1012;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v9, v5);
    v4[776] = 1;
    if ( v4[778] )
    {
      v4[778] = 0;
      v7 = IconLayoutEngine::FlushDataModelAndSave((IconLayoutEngine *)(v4 + 216));
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x401,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v7,
          v9[0]);
        wil::details::ReportFeatureError(
          (wil::details *)v8,
          (int)v9,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (unsigned int)v11,
          *(const struct DiagnosticsInfo **)v9);
      }
    }
    else if ( **((_DWORD **)v4 + 62) == 1 )
    {
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)(v4 + 448),
        v6);
      v4[768] = 0;
    }
    if ( *(_QWORD *)v9 )
      *(_DWORD *)(*(_QWORD *)v9 + 16LL) = v10;
  }
}
