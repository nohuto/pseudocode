/*
 * XREFs of ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z
 *     ?FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 */

__int64 __fastcall CInputDialExperienceManager::OnShellHookMessage(
        CInputDialExperienceManager *this,
        __int64 a2,
        __int64 a3)
{
  RTL_SRWLOCK *v3; // rbx
  HWND v5; // rdi
  int v7; // r14d
  __int64 v8; // rcx
  int v9; // eax
  __int64 v11; // rbx
  __int64 *v12; // rsi
  int v13; // eax
  __int64 v14; // rdx
  int ApplicationController; // eax
  __int64 v16; // rcx
  __int64 v17; // rdx
  _QWORD v18[7]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  HWND v20; // [rsp+80h] [rbp+8h] BYREF
  HWND v21; // [rsp+90h] [rbp+18h] BYREF
  __int64 ModernAppWindow; // [rsp+98h] [rbp+20h] BYREF

  v3 = (RTL_SRWLOCK *)((char *)this + 512);
  ModernAppWindow = a3;
  v5 = (HWND)a3;
  AcquireSRWLockShared((PSRWLOCK)this + 64);
  v7 = *((unsigned __int8 *)this + 504);
  if ( v3 )
  {
    ReleaseSRWLockShared(v3);
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    1829,
    "OnShellHookMessage: hwnd=0x%08x, msg=%d, paired=%d",
    (_DWORD)v5,
    a2,
    v7);
  if ( v5 )
  {
    if ( a2 == 18 )
    {
      SetLastError(0);
      if ( !(unsigned int)IsWindowInDestroy((__int64)v5) && GetLastError() != 1400 )
      {
        return 0LL;
      }
      v8 = *((_QWORD *)this + 42);
      v20 = v5;
      v9 = InputDialMenuStateModel::ProcessEvent(v8, 18, (int *)&v20);
      if ( v9 >= 0 )
      {
        return 0LL;
      }
      v17 = 1894LL;
LABEL_33:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v17,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
      return 0LL;
    }
    if ( (a2 == 19 || a2 == 23) && (_BYTE)v7 )
    {
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
        (__int64 *)this + 66,
        (__int64)v18,
        &ModernAppWindow);
      v11 = v18[0];
      if ( v18[0] != *((_QWORD *)this + 66) )
      {
        goto LABEL_22;
      }
      if ( (unsigned int)IsShellFrameWindow((__int64)v5) )
      {
        ModernAppWindow = GetModernAppWindow((__int64)v5);
        if ( ModernAppWindow )
        {
          v11 = *std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
                   (__int64 *)this + 66,
                   (__int64)v18,
                   &ModernAppWindow);
        }
      }
      if ( v11 == *((_QWORD *)this + 66) )
      {
        v12 = (__int64 *)((char *)this + 336);
        if ( !*(_BYTE *)(*((_QWORD *)this + 42) + 304LL)
          || (v13 = CInputDialExperienceManager::HandleSuppressMenuEvent(
                      (CInputDialExperienceManager *)((char *)this - 48),
                      0,
                      0LL),
              v12 = (__int64 *)((char *)this + 336),
              v13 >= 0) )
        {
LABEL_26:
          v21 = 0LL;
          LOBYTE(v20) = 0;
          ApplicationController = CInputDialExperienceManager::FindApplicationController(
                                    (CInputDialExperienceManager *)((char *)this + 56),
                                    v5,
                                    (bool *)&v20,
                                    &v21);
          if ( ApplicationController < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1871LL,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
              (const char *)(unsigned int)ApplicationController);
          }
          v16 = *v12;
          if ( (_BYTE)v20 )
          {
            v5 = v21;
          }
          ModernAppWindow = (__int64)v5;
          v9 = InputDialMenuStateModel::ProcessEvent(v16, 9, (int *)&ModernAppWindow);
          if ( v9 < 0 )
          {
            v17 = 1881LL;
            goto LABEL_33;
          }
          return 0LL;
        }
        v14 = 1863LL;
      }
      else
      {
LABEL_22:
        v13 = CInputDialExperienceManager::HandleSuppressMenuEvent(
                (CInputDialExperienceManager *)((char *)this - 48),
                1u,
                *(_QWORD *)(v11 + 40));
        if ( v13 >= 0 )
        {
LABEL_25:
          v12 = (__int64 *)((char *)this + 336);
          goto LABEL_26;
        }
        v14 = 1859LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v14,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_25;
    }
  }
  return 0LL;
}
