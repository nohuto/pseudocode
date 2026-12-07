/*
 * XREFs of ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ
 *     ?ForceSnapToGridIfEnabled@CListViewHost@@AEAAXXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::FinishAndSaveBatchPositionChanges(CListViewHost *this, char a2, __int64 a3, int *a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  char *v9; // rbx
  int v10; // edx
  int v11; // eax
  unsigned int v12; // ebx
  int v13[2]; // [rsp+20h] [rbp-38h] BYREF
  int v14; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v15[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v16; // [rsp+38h] [rbp-20h]
  const char *v17; // [rsp+40h] [rbp-18h]
  __int16 v18; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  if ( *((_BYTE *)this + 642) )
  {
    IconLayoutEngine::UpdateSpotlightIconPositions((CListViewHost *)((char *)this + 80), v6, v7, v8);
  }
  v9 = (char *)this - 136;
  if ( a2 )
  {
    CListViewHost::ForceSnapToGridIfEnabled((CListViewHost *)((char *)this - 136));
  }
  CListViewHost::_SetRedraw((CListViewHost *)((char *)this - 136), 1);
  if ( (*((_BYTE *)this + 880) & 0x20) != 0 && *((_BYTE *)this + 648) )
  {
    *(_QWORD *)v15 = retaddr;
    v16 = "shell\\shell32\\listviewhost.cpp";
    v17 = "FinishAndSaveBatchPositionChanges";
    v18 = 1013;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v13);
    v9[776] = 1;
    if ( v9[778] )
    {
      v9[778] = 0;
      v11 = IconLayoutEngine::FlushDataModelAndSave((IconLayoutEngine *)(v9 + 216));
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1026LL,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v11);
        wil::details::ReportFeatureError(
          (wil::details *)v12,
          (__int64)v13,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (__int64)v15);
      }
    }
    else if ( **((_DWORD **)v9 + 62) == 1 )
    {
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)(v9 + 448),
        v10);
      v9[768] = 0;
    }
    if ( *(_QWORD *)v13 )
    {
      *(_DWORD *)(*(_QWORD *)v13 + 16LL) = v14;
    }
  }
}
