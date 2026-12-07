/*
 * XREFs of ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?OnInputDialButton@CInputDialExperienceManager@@UEAAJ_N@Z
 *     ?OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ
 *     ?OnInputDialOnScreenContactMove@CInputDialExperienceManager@@UEAAJUtagPOINT@@@Z
 *     ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z
 *     ?OnInputDialRotate@CInputDialExperienceManager@@UEAAJH@Z
 *     ?OnInputDialRoutedAway@CInputDialExperienceManager@@UEAAJXZ
 *     ?OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ
 *     ?OnInputDialSystemButton@CInputDialExperienceManager@@UEAAJ_N@Z
 *     ?OnInputDialTouch@CInputDialExperienceManager@@UEAAJ_N@Z
 *     __security_check_cookie
 */

__int64 __fastcall CInputDialExperienceManager::OnMessage(
        InputDialMenuStateModel **this,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v7; // rdx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  const char *v19; // r9
  __int64 v20; // rdx
  int v21; // eax
  struct tagPOINT v23[2]; // [rsp+30h] [rbp-88h] BYREF
  char v24[4]; // [rsp+50h] [rbp-68h] BYREF
  struct tagPOINT v25; // [rsp+54h] [rbp-64h]
  char v26[4]; // [rsp+70h] [rbp-48h] BYREF
  __int128 v27; // [rsp+74h] [rbp-44h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( a2 > 0x2EE )
  {
    v14 = a2 - 751;
    if ( !v14 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        "na",
        1695,
        "OnMessage: rotate_raw=%d",
        a4);
      CInputDialExperienceManager::EnsureDelaySettingsDataLoadInvoked(this - 7);
      v21 = a4 / *(_DWORD *)(*((_QWORD *)this[41] + 43) + 140LL);
      if ( v21 )
      {
        v12 = CInputDialExperienceManager::OnInputDialRotate((CInputDialExperienceManager *)(this - 4), v21);
        if ( v12 < 0 )
        {
          v13 = 1701LL;
          goto LABEL_48;
        }
      }
      return 0LL;
    }
    v15 = v14 - 1;
    if ( !v15 )
    {
      v12 = CInputDialExperienceManager::OnInputDialButton((CInputDialExperienceManager *)(this - 4), 0);
      if ( v12 < 0 )
      {
        v13 = 1708LL;
        goto LABEL_48;
      }
      return 0LL;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      v12 = CInputDialExperienceManager::OnInputDialButton((CInputDialExperienceManager *)(this - 4), 1u);
      if ( v12 < 0 )
      {
        v13 = 1713LL;
        goto LABEL_48;
      }
      return 0LL;
    }
    v17 = v16 - 1;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( !v18 )
      {
        v12 = CInputDialExperienceManager::OnInputDialOnScreenContactEnd((CInputDialExperienceManager *)(this - 4));
        if ( v12 < 0 )
        {
          v13 = 1734LL;
          goto LABEL_48;
        }
        return 0LL;
      }
      if ( v18 != 1 )
      {
        return 0LL;
      }
      if ( (unsigned int)GetInteractiveControlInfo(a3, (__int64)v23) )
      {
        v12 = CInputDialExperienceManager::OnInputDialOnScreenContactMove(
                (CInputDialExperienceManager *)(this - 4),
                *(struct tagPOINT *)&v23[0].y);
        if ( v12 < 0 )
        {
          v13 = 1743LL;
          goto LABEL_48;
        }
        return 0LL;
      }
      v20 = 1741LL;
    }
    else if ( (unsigned int)GetInteractiveControlInfo(a3, (__int64)v24) )
    {
      if ( (unsigned int)GetInteractiveControlDeviceInfo((unsigned __int16)a3, (__int64)v26) )
      {
        *(_OWORD *)&v23[0].x = v27;
        v12 = CInputDialExperienceManager::OnInputDialOnScreenContactStart(this - 4, v25, (struct tagRECT *)v23);
        if ( v12 < 0 )
        {
          v13 = 1726LL;
          goto LABEL_48;
        }
        return 0LL;
      }
      v20 = 1724LL;
    }
    else
    {
      v20 = 1720LL;
    }
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)v20,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v19);
    return 0LL;
  }
  if ( a2 == 750 )
  {
    v12 = CInputDialExperienceManager::OnInputDialSystemButton((CInputDialExperienceManager *)(this - 4), 1u);
    if ( v12 < 0 )
    {
      v13 = 1689LL;
      goto LABEL_48;
    }
  }
  else
  {
    v7 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)(a2 - 126);
    if ( (_DWORD)v7 )
    {
      v8 = (_DWORD)v7 - 618;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 2;
          if ( v10 )
          {
            v11 = v10 - 1;
            if ( v11 )
            {
              if ( v11 == 1 )
              {
                v12 = CInputDialExperienceManager::OnInputDialSystemButton((CInputDialExperienceManager *)(this - 4), 0);
                if ( v12 < 0 )
                {
                  v13 = 1684LL;
LABEL_48:
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    v13,
                    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                    (const char *)(unsigned int)v12);
                }
              }
            }
            else
            {
              v12 = CInputDialExperienceManager::OnInputDialRoutedAway((CInputDialExperienceManager *)(this - 4));
              if ( v12 < 0 )
              {
                v13 = 1666LL;
                goto LABEL_48;
              }
            }
          }
          else
          {
            InputDial::InputDialTraceProvider::Info(
              "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
              "na",
              1674,
              "OnMessage: WM_INTERACTIVECTRLROUTEDTO");
            CInputDialExperienceManager::CheckAndUpdateOnScreenState(this - 7, a3);
            v12 = CInputDialExperienceManager::OnInputDialRoutedTo(this - 4);
            if ( v12 < 0 )
            {
              v13 = 1679LL;
              goto LABEL_48;
            }
          }
        }
        else
        {
          v12 = CInputDialExperienceManager::OnInputDialTouch(this - 4);
          if ( v12 < 0 )
          {
            v13 = 1660LL;
            goto LABEL_48;
          }
        }
      }
      else
      {
        v12 = CInputDialExperienceManager::OnInputDialTouch(this - 4);
        if ( v12 < 0 )
        {
          v13 = 1655LL;
          goto LABEL_48;
        }
      }
    }
    else
    {
      *((_BYTE *)this + 300) = 1;
      CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)(this + 8), v7);
    }
  }
  return 0LL;
}
