/*
 * XREFs of ?StartLivePreviewAnimation@CTopLevelWindow@@QEAAJW4Enum@LivePreviewAnimation@@@Z
 * Callers:
 *     ?_HideExistingVisuals@CLivePreview@@AEAAJ_N@Z
 *     ?_ShowHideImmersiveBackground@CLivePreview@@AEAAXXZ
 *     ?_StartAnimateOpaqueVisuals@CLivePreview@@AEAAJAEBV?$DynArray@PEAVCWindowData@@$0A@@@_N@Z
 * Callees:
 *     ??0CLivePreviewTimeline@@QEAA@XZ
 *     ?GetAnimationDuration@CLivePreview@@SAMW4Enum@LivePreviewAnimationDuration@@@Z
 *     ?HasAnimation@CTopLevelWindow@@AEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterForGlobalTimeChangeNotification@CDesktopManager@@SAJPEAVCVisual@@@Z
 *     ?RestartTimeline@CLivePreviewTimeline@@QEAAJW4Enum@LivePreviewAnimation@@N@Z
 *     ?StopLivePreviewAnimation@CTopLevelWindow@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTopLevelWindow::StartLivePreviewAnimation(__int64 a1, int a2)
{
  unsigned int v3; // edi
  struct CVisual *v4; // rcx
  int v5; // ecx
  double AnimationDuration; // xmm6_8
  CLivePreviewTimeline *v7; // rax

  v3 = 0;
  *(_DWORD *)(a1 + 256) = a2;
  if ( !CTopLevelWindow::HasAnimation((CTopLevelWindow *)a1) )
  {
    CDesktopManager::RegisterForGlobalTimeChangeNotification(v4);
  }
  ++*(_DWORD *)(a1 + 252);
  v5 = 3;
  AnimationDuration = 0.0;
  if ( *(_DWORD *)(a1 + 256) == 3 )
  {
    v5 = 2;
LABEL_7:
    AnimationDuration = CLivePreview::GetAnimationDuration(v5);
    goto LABEL_8;
  }
  if ( *(_DWORD *)(a1 + 256) == 4 )
  {
    goto LABEL_7;
  }
LABEL_8:
  v7 = *(CLivePreviewTimeline **)(a1 + 720);
  if ( v7 )
  {
    goto LABEL_13;
  }
  v7 = (CLivePreviewTimeline *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap
                                                                                   + 16LL))(
                                 WPF::g_pProcessHeap,
                                 136LL);
  if ( v7 )
  {
    v7 = CLivePreviewTimeline::CLivePreviewTimeline(v7);
  }
  *(_QWORD *)(a1 + 720) = v7;
  if ( v7 )
  {
LABEL_13:
    CLivePreviewTimeline::RestartTimeline((__int64)v7, *(_DWORD *)(a1 + 256), AnimationDuration);
  }
  else
  {
    v3 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x12ABu);
    CTopLevelWindow::StopLivePreviewAnimation((CTopLevelWindow *)a1);
  }
  return v3;
}
