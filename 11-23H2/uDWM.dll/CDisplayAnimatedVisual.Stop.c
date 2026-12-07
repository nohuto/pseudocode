/*
 * XREFs of ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 * Callers:
 *     ??1CDisplayBlackCurtainAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayDisconnectAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayDuplicateAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayDuplicateToExtendAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayExtendAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayExtendToDuplicateAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayMixedModeAnimatedVisual@@MEAA@XZ
 *     ??1CDisplaySecondaryOnlyAnimatedVisual@@MEAA@XZ
 *     ??1CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@MEAA@XZ
 *     ??1CDisplaySecondaryOnlyToExtendAnimatedVisual@@MEAA@XZ
 *     ?CaptureAndScheduleExitAnimation@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 *     ?OnAnimationComplete@CDisplayAnimatedVisual@@UEAAJI@Z
 *     ?OnAnimationCompleteImpl@CDisplayDuplicateAnimatedVisual@@EEAAJI@Z
 *     ?OnAnimationCompleteImpl@CDisplayDuplicateToExtendAnimatedVisual@@EEAAJI@Z
 *     ?OnAnimationCompleteImpl@CDisplayExtendAnimatedVisual@@EEAAJI@Z
 *     ?OnAnimationCompleteImpl@CDisplayExtendToDuplicateAnimatedVisual@@EEAAJI@Z
 *     ?OnAnimationCompleteImpl@CDisplayMixedModeAnimatedVisual@@EEAAJI@Z
 *     ?OnAnimationCompleteImpl@CDisplaySecondaryOnlyAnimatedVisual@@EEAAJI@Z
 *     ?OnAnimationCompleteImpl@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@EEAAJI@Z
 *     ?OnAnimationCompleteImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJI@Z
 *     ?OnGlobalTimeUpdated@CDisplayAnimatedVisual@@UEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayBlackCurtainAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayDisconnectAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayDuplicateAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayDuplicateToExtendAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayExtendAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayExtendToDuplicateAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayMixedModeAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplaySecondaryOnlyAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJXZ
 *     ?Start@CDisplayAnimatedVisual@@QEAAJXZ
 *     ?StopAndSetDisplayAnimatedVisual@CWindowList@@QEAAJPEAVCDisplayAnimatedVisual@@@Z
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUhstring@winrt@@N@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?clear@?$_Tree@V?$_Tset_traits@PEAVCWindowData@@U?$less@PEAVCWindowData@@@std@@V?$allocator@PEAVCWindowData@@@3@$0A@@std@@@std@@QEAAXXZ
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?EmitLastFrameTelemetry@CDisplayAnimatedVisual@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 *     ?RemoveAll@VisualCollection@@QEAAJXZ
 *     ?reset@?$com_ptr_t@VIDCompositionAnimationStats@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 *     ?StartMinimizeAnimationForDisplayChange@CTopLevelWindow3D@@QEAAJXZ
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDisplayAnimatedVisual::Stop(CBaseObject *a1, int a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r9
  __int64 v13; // rax
  __int64 v14; // rcx
  int started; // eax
  _QWORD *v16; // rsi
  __int64 v17; // rax
  CTopLevelWindow3D *v18; // rcx
  int v19; // eax
  int FrameTelemetry; // eax
  __int64 v21; // rdx
  CBaseObject *v22; // rcx
  __int64 v24; // [rsp+50h] [rbp+8h] BYREF

  v4 = (*(__int64 (__fastcall **)(CBaseObject *))(*(_QWORD *)a1 + 224LL))(a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = *((_QWORD *)a1 + 3);
    if ( v6 && (v7 = VisualCollection::Remove((VisualCollection *)(v6 + 32), a1), v5 = v7, v7 < 0) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0xB6u);
    }
    else
    {
      v8 = VisualCollection::RemoveAll((CBaseObject *)((char *)a1 + 32));
      v5 = v8;
      if ( v8 >= 0 )
      {
        v9 = CRenderDataVisual::ClearInstructions(a1);
        v5 = v9;
        if ( v9 >= 0 )
        {
          if ( *((_BYTE *)a1 + 433) )
          {
            CDesktopManager::UnregisterForGlobalTimeChangeNotification(a1);
            *((_BYTE *)a1 + 433) = 0;
          }
          *((_BYTE *)a1 + 434) = 0;
          *((_BYTE *)a1 + 432) = 0;
          if ( a2 )
          {
            v16 = (_QWORD *)((char *)a1 + 400);
          }
          else
          {
            v13 = **((_QWORD **)a1 + 48);
            v24 = v13;
            while ( !*(_BYTE *)(v13 + 25) )
            {
              v14 = *(_QWORD *)(*(_QWORD *)(v13 + 32) + 448LL);
              if ( v14 )
              {
                started = CTopLevelWindow3D::StartAnimation(v14, 5);
                v5 = started;
                if ( started < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, 0xCFu);
                  goto LABEL_28;
                }
              }
              std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<winrt::hstring const,double>>>,std::_Iterator_base0>::operator++(&v24);
              v13 = v24;
            }
            v16 = (_QWORD *)((char *)a1 + 400);
            v17 = **((_QWORD **)a1 + 50);
            v24 = v17;
            while ( !*(_BYTE *)(v17 + 25) )
            {
              v18 = *(CTopLevelWindow3D **)(*(_QWORD *)(v17 + 32) + 448LL);
              if ( v18 )
              {
                v19 = CTopLevelWindow3D::StartMinimizeAnimationForDisplayChange(v18, v10, v11, v12);
                v5 = v19;
                if ( v19 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v19, 0xD9u);
                  goto LABEL_28;
                }
              }
              std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<winrt::hstring const,double>>>,std::_Iterator_base0>::operator++(&v24);
              v17 = v24;
            }
          }
          std::_Tree<std::_Tset_traits<CWindowData *,std::less<CWindowData *>,std::allocator<CWindowData *>,0>>::clear((_QWORD *)a1 + 48);
          std::_Tree<std::_Tset_traits<CWindowData *,std::less<CWindowData *>,std::allocator<CWindowData *>,0>>::clear(v16);
          FrameTelemetry = CDisplayAnimatedVisual::EmitLastFrameTelemetry(a1);
          v5 = FrameTelemetry;
          if ( FrameTelemetry < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, FrameTelemetry, 0xE2u);
          }
        }
        else
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0xBAu);
        }
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0xB9u);
      }
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0xB0u);
  }
LABEL_28:
  wil::com_ptr_t<IDCompositionAnimationStats,wil::err_returncode_policy>::reset((__int64 *)a1 + 52);
  v21 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 54);
  v22 = *(CBaseObject **)(v21 + 568);
  if ( v22 == a1 )
  {
    *(_QWORD *)(v21 + 568) = 0LL;
    if ( v22 )
    {
      CBaseObject::Release(v22);
    }
  }
  return v5;
}
