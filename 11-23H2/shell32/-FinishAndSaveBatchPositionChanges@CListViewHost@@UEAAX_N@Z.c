/*
 * XREFs of ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800A77E0
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A3EB0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800A7BF0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x180561044 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800053B0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x1800A37F4 (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800A7928 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x1800A79C8 (-UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A7AF0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4.c)
 *     ?ForceSnapToGridIfEnabled@CListViewHost@@AEAAXXZ @ 0x1800A7B94 (-ForceSnapToGridIfEnabled@CListViewHost@@AEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800B7410 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180274FE0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::FinishAndSaveBatchPositionChanges(CListViewHost *this, __int64 a2, __int64 a3)
{
  char v3; // si
  char *v5; // rbx
  bool v6; // dl
  int v7; // eax
  unsigned int v8; // ebx
  int v9[2]; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v11[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v12; // [rsp+38h] [rbp-20h]
  const char *v13; // [rsp+40h] [rbp-18h]
  __int16 v14; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = a2;
  LOBYTE(a3) = 3;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
    a2,
    a3);
  if ( *((_BYTE *)this + 642) )
    IconLayoutEngine::UpdateSpotlightIconPositions((CListViewHost *)((char *)this + 80));
  v5 = (char *)this - 136;
  if ( v3 )
    CListViewHost::ForceSnapToGridIfEnabled((CListViewHost *)((char *)this - 136));
  CListViewHost::_SetRedraw((CListViewHost *)((char *)this - 136), 1);
  if ( (*((_BYTE *)this + 880) & 0x20) != 0 && *((_BYTE *)this + 648) )
  {
    *(_QWORD *)v11 = retaddr;
    v12 = "shell\\shell32\\listviewhost.cpp";
    v13 = "FinishAndSaveBatchPositionChanges";
    v14 = 1013;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v9, v6);
    v5[776] = 1;
    if ( v5[778] )
    {
      v5[778] = 0;
      v7 = IconLayoutEngine::FlushDataModelAndSave((IconLayoutEngine *)(v5 + 216));
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x402,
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
    else if ( **((_DWORD **)v5 + 62) == 1 )
    {
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v5 + 448);
      v5[768] = 0;
    }
    if ( *(_QWORD *)v9 )
      *(_DWORD *)(*(_QWORD *)v9 + 16LL) = v10;
  }
}
