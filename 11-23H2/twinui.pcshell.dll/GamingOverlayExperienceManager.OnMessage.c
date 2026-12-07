/*
 * XREFs of ?OnMessage@GamingOverlayExperienceManager@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GameBarEmDmaCompliance@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GameBarSupportsGamepadCommands@GamingOverlayExperienceManager@@AEAA_NXZ
 *     ?HandleHolographicHotkey@GamingOverlayExperienceManager@@AEAA_NXZ
 *     ?IsDesktopInputContext@@YA_NXZ
 *     ?LaunchGameBar@GamingOverlayExperienceManager@@AEAAJPEBGW4_BCASTDVR_COMMAND@@@Z
 */

__int64 __fastcall GamingOverlayExperienceManager::OnMessage(
        GamingOverlayExperienceManager *this,
        enum Windows::Internal::Shell::Holographic::UserDisplayContext *a2,
        int a3)
{
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  unsigned int v9; // r8d
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  const WCHAR *v15; // rdx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  int v21; // ebx
  int v22; // ebx
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  int v30; // ebx
  int v31; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (_DWORD)a2 != 786 )
  {
    return 0LL;
  }
  try
  {
    if ( a3 == 56 )
    {
      if ( GamingOverlayExperienceManager::HandleHolographicHotkey(
             (GamingOverlayExperienceManager *)((char *)this - 160),
             a2) )
      {
        return 0LL;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_GameBarEmDmaCompliance>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_Servicing_GameBarEmDmaCompliance>::GetImpl'::`2'::impl,
             v6,
             v7,
             v8) )
      {
        return 0LL;
      }
      if ( !*((_BYTE *)this + 672) )
      {
        return 0LL;
      }
    }
    if ( !IsDesktopInputContext((__int64)this, a2) )
    {
      return 0LL;
    }
    v9 = 7;
    if ( a3 > 63 )
    {
      if ( a3 > 94 )
      {
        v26 = a3 - 95;
        if ( v26 )
        {
          v27 = v26 - 1;
          if ( v27 )
          {
            v28 = v27 - 1;
            if ( v28 )
            {
              v29 = v28 - 1;
              if ( v29 )
              {
                v30 = v29 - 1;
                if ( v30 )
                {
                  if ( v30 != 1 )
                  {
                    return 0LL;
                  }
                  v15 = L"ms-gamebar://hotkey?ihkid=IHKID_GAMEBAR_CUSTOM_ACTION_10&source=GbEm";
                }
                else
                {
                  v15 = L"ms-gamebar://hotkey?ihkid=IHKID_GAMEBAR_CUSTOM_ACTION_9&source=GbEm";
                }
              }
              else
              {
                v15 = L"ms-gamebar://hotkey?ihkid=IHKID_GAMEBAR_CUSTOM_ACTION_8&source=GbEm";
              }
            }
            else
            {
              v15 = L"ms-gamebar://hotkey?ihkid=IHKID_GAMEBAR_CUSTOM_ACTION_7&source=GbEm";
            }
          }
          else
          {
            v15 = L"ms-gamebar://hotkey?ihkid=IHKID_GAMEBAR_CUSTOM_ACTION_6&source=GbEm";
          }
        }
        else
        {
          v15 = L"ms-gamebar://hotkey?ihkid=IHKID_GAMEBAR_CUSTOM_ACTION_5&source=GbEm";
        }
      }
      else if ( a3 == 94 )
      {
        v15 = L"ms-gamebar://hotkey?ihkid=IHKID_GAMEBAR_CUSTOM_ACTION_4&source=GbEm";
      }
      else
      {
        v21 = a3 - 64;
        if ( v21 )
        {
          v22 = v21 - 1;
          if ( v22 )
          {
            v23 = v22 - 1;
            if ( v23 )
            {
              v24 = v23 - 25;
              if ( v24 )
              {
                v25 = v24 - 1;
                if ( v25 )
                {
                  if ( v25 != 1 )
                  {
                    return 0LL;
                  }
                  v15 = L"ms-gamebar://hotkey?ihkid=IHKID_GAMEBAR_CUSTOM_ACTION_3&source=GbEm";
                }
                else
                {
                  v15 = L"ms-gamebar://hotkey?ihkid=IHKID_GAMEBAR_CUSTOM_ACTION_2&source=GbEm";
                }
              }
              else
              {
                v15 = L"ms-gamebar://hotkey?ihkid=IHKID_GAMEBAR_CUSTOM_ACTION_1&source=GbEm";
              }
            }
            else
            {
              v15 = L"ms-gamebar://hotkey?ihkid=IHKID_ALT_TOGGLE_WEBCAMERA_CAPTURE&source=GbEm";
            }
          }
          else
          {
            v15 = L"ms-gamebar://hotkey?ihkid=IHKID_ALT_TOGGLE_BROADCAST&source=GbEm";
          }
        }
        else
        {
          v15 = L"ms-gamebar://hotkey?ihkid=IHKID_ALT_TOGGLE_MICROPHONE_CAPTURE&source=GbEm";
        }
      }
      goto LABEL_74;
    }
    if ( a3 == 63 )
    {
      v15 = L"ms-gamebar://hotkey?ihkid=IHKID_ALT_TOGGLE_GAME_RECORDING_INDICATOR&source=GbEm";
      goto LABEL_74;
    }
    if ( a3 > 54 )
    {
      v16 = a3 - 55;
      if ( !v16 )
      {
        v15 = L"ms-gamebar://hotkey?ihkid=IHKID_TOGGLE_WEBCAMERA_CAPTURE&source=GbEm";
        goto LABEL_74;
      }
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 3;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            v20 = v19 - 1;
            if ( v20 )
            {
              if ( v20 != 1 )
              {
                return 0LL;
              }
              v15 = L"ms-gamebar://hotkey?ihkid=IHKID_ALT_CAPTURE_GAME_SCREENSHOT&source=GbEm";
              goto LABEL_25;
            }
            v15 = L"ms-gamebar://hotkey?ihkid=IHKID_ALT_GAME_RECORD_CLIP&source=GbEm";
LABEL_27:
            v9 = 1;
            goto LABEL_74;
          }
          v15 = L"ms-gamebar://hotkey?ihkid=IHKID_ALT_TOGGLE_GAME_RECORDING&source=GbEm";
LABEL_29:
          v9 = 10;
          goto LABEL_74;
        }
        v15 = L"ms-gamebar://hotkey?ihkid=IHKID_ALT_GAME_GUIDE_OVERLAY&source=GbEm";
      }
      else
      {
        if ( GamingOverlayExperienceManager::GameBarSupportsGamepadCommands((GamingOverlayExperienceManager *)((char *)this - 160)) )
        {
          return 0LL;
        }
        v15 = L"ms-gamebar://hotkey?ihkid=IHKID_GAMEDVR_NEXUS&source=GbEm";
      }
    }
    else
    {
      if ( a3 == 54 )
      {
        v15 = L"ms-gamebar://hotkey?ihkid=IHKID_TOGGLE_BROADCAST&source=GbEm";
        goto LABEL_74;
      }
      v10 = a3 - 48;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( v13 )
            {
              v14 = v13 - 1;
              if ( v14 )
              {
                if ( v14 == 1 )
                {
                  v15 = L"ms-gamebar://hotkey?ihkid=IHKID_TOGGLE_MICROPHONE_CAPTURE&source=GbEm";
                  goto LABEL_74;
                }
                return 0LL;
              }
              v15 = L"ms-gamebar://hotkey?ihkid=IHKID_TOGGLE_GAME_RECORDING_INDICATOR&source=GbEm";
LABEL_74:
              v31 = GamingOverlayExperienceManager::LaunchGameBar(
                      (GamingOverlayExperienceManager *)((char *)this - 160),
                      v15,
                      v9);
              if ( v31 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  3516LL,
                  (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                  (const char *)(unsigned int)v31);
              }
              return 0LL;
            }
            v15 = L"ms-gamebar://hotkey?ihkid=IHKID_CAPTURE_GAME_SCREENSHOT&source=GbEm";
LABEL_25:
            v9 = 4;
            goto LABEL_74;
          }
          v15 = L"ms-gamebar://hotkey?ihkid=IHKID_GAME_RECORD_CLIP&source=GbEm";
          goto LABEL_27;
        }
        v15 = L"ms-gamebar://hotkey?ihkid=IHKID_TOGGLE_GAME_RECORDING&source=GbEm";
        goto LABEL_29;
      }
      v15 = L"ms-gamebar://hotkey?ihkid=IHKID_GAME_GUIDE_OVERLAY&source=GbEm";
    }
    v9 = 0;
    goto LABEL_74;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xDC1,
                           (unsigned int)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                           (const char *)v8);
  }
  return result;
}
