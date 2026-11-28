/*
 * XREFs of ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x180061130
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180060B90 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180063744 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x1804AC714 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ForceSnapToGridIfEnabled@CListViewHost@@AEAAXXZ @ 0x1800612DC (-ForceSnapToGridIfEnabled@CListViewHost@@AEAAXXZ.c)
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x180062B9C (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D95E8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800E6CBC (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x180116D88 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@Q.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1802149C0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1805A9288 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x180605690 (-UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::FinishAndSaveBatchPositionChanges(CListViewHost *this, char a2)
{
  __int64 v4; // rcx
  bool v5; // sf
  int v6; // eax
  int v7; // eax
  unsigned int v8; // ebx
  int v9[2]; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v11[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v12; // [rsp+38h] [rbp-20h]
  const char *v13; // [rsp+40h] [rbp-18h]
  __int16 v14; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl)
    && *((_BYTE *)this + 642) )
  {
    IconLayoutEngine::UpdateSpotlightIconPositions((CListViewHost *)((char *)this + 80));
  }
  if ( a2 )
    CListViewHost::ForceSnapToGridIfEnabled((CListViewHost *)((char *)this - 136));
  if ( !*((_QWORD *)this + 90) )
    goto LABEL_13;
  v5 = --*((_DWORD *)this + 229) < 0;
  v6 = *((_DWORD *)this + 229);
  if ( v5 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs(v4);
    v6 = *((_DWORD *)this + 229);
  }
  if ( v6 )
  {
LABEL_13:
    if ( (*((_BYTE *)this + 880) & 0x20) == 0 )
      return;
    goto LABEL_14;
  }
  SendMessageW(*((HWND *)this + 90), 0xBu, 1uLL, 0LL);
  if ( (*((_BYTE *)this + 880) & 0x20) == 0 )
  {
    if ( (*((_DWORD *)this + 184) & 0x100) == 0 )
      InvalidateRect(*((HWND *)this + 90), 0LL, 1);
    goto LABEL_13;
  }
LABEL_14:
  if ( *((_BYTE *)this + 648) )
  {
    *(_QWORD *)v11 = retaddr;
    v12 = "shell\\shell32\\listviewhost.cpp";
    v13 = "FinishAndSaveBatchPositionChanges";
    v14 = 997;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v9);
    *((_BYTE *)this + 640) = 1;
    if ( *((_BYTE *)this + 642) )
    {
      *((_BYTE *)this + 642) = 0;
      v7 = IconLayoutEngine::FlushDataModelAndSave((CListViewHost *)((char *)this + 80));
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3F2,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v7);
        wil::details::ReportFeatureError(
          (wil::details *)v8,
          (int)v9,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (unsigned int)v11,
          *(const struct DiagnosticsInfo **)v9);
      }
    }
    else if ( **((_DWORD **)this + 45) == 1 )
    {
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((char *)this + 312);
      *((_BYTE *)this + 632) = 0;
    }
    if ( *(_QWORD *)v9 )
      *(_DWORD *)(*(_QWORD *)v9 + 16LL) = v10;
  }
}
