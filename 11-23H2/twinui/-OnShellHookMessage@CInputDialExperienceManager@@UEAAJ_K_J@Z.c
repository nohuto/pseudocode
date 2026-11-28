/*
 * XREFs of ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x180040650
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x180040770 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408A0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18010E134 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z @ 0x180289D80 (-FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z.c)
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z @ 0x18028A304 (-HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnShellHookMessage(RTL_SRWLOCK *this, __int64 a2, __int64 a3)
{
  RTL_SRWLOCK *v3; // rbx
  HWND v5; // rdi
  int Ptr_low; // r14d
  PVOID Ptr; // rcx
  int v9; // eax
  unsigned __int64 *v11; // rbx
  RTL_SRWLOCK *v12; // rsi
  int v13; // eax
  __int64 v14; // rdx
  int ApplicationController; // eax
  PVOID v16; // rcx
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-58h]
  _QWORD v19[7]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  HWND v21; // [rsp+80h] [rbp+8h] BYREF
  HWND v22; // [rsp+90h] [rbp+18h] BYREF
  __int64 ModernAppWindow; // [rsp+98h] [rbp+20h] BYREF

  v3 = this + 64;
  ModernAppWindow = a3;
  v5 = (HWND)a3;
  AcquireSRWLockShared(this + 64);
  Ptr_low = LOBYTE(this[63].Ptr);
  if ( v3 )
    ReleaseSRWLockShared(v3);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x725u,
    "OnShellHookMessage: hwnd=0x%08x, msg=%d, paired=%d",
    (_DWORD)v5,
    a2,
    Ptr_low);
  if ( v5 )
  {
    if ( a2 == 18 )
    {
      SetLastError(0);
      if ( !(unsigned int)IsWindowInDestroy(v5) && GetLastError() != 1400 )
        return 0LL;
      Ptr = this[42].Ptr;
      v21 = v5;
      v9 = InputDialMenuStateModel::ProcessEvent(Ptr, 18LL, &v21);
      if ( v9 >= 0 )
        return 0LL;
      v17 = 1894LL;
LABEL_33:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v17,
        (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v9,
        v18);
      return 0LL;
    }
    if ( (a2 == 19 || a2 == 23) && (_BYTE)Ptr_low )
    {
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
        &this[66],
        v19,
        &ModernAppWindow);
      v11 = (unsigned __int64 *)v19[0];
      if ( (PVOID)v19[0] != this[66].Ptr )
        goto LABEL_22;
      if ( (unsigned int)IsShellFrameWindow(v5) )
      {
        ModernAppWindow = GetModernAppWindow(v5);
        if ( ModernAppWindow )
          v11 = *(unsigned __int64 **)std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
                                        &this[66],
                                        v19,
                                        &ModernAppWindow);
      }
      if ( v11 == this[66].Ptr )
      {
        v12 = this + 42;
        if ( !*((_BYTE *)this[42].Ptr + 304)
          || (v13 = CInputDialExperienceManager::HandleSuppressMenuEvent(
                      (CInputDialExperienceManager *)&this[-6],
                      0,
                      0LL),
              v12 = this + 42,
              v13 >= 0) )
        {
LABEL_26:
          v22 = 0LL;
          LOBYTE(v21) = 0;
          ApplicationController = CInputDialExperienceManager::FindApplicationController(
                                    (CInputDialExperienceManager *)&this[7],
                                    v5,
                                    (bool *)&v21,
                                    &v22);
          if ( ApplicationController < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x74F,
              (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
              (const char *)(unsigned int)ApplicationController,
              v18);
          v16 = v12->Ptr;
          if ( (_BYTE)v21 )
            v5 = v22;
          ModernAppWindow = (__int64)v5;
          v9 = InputDialMenuStateModel::ProcessEvent(v16, 9LL, &ModernAppWindow);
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
        v13 = CInputDialExperienceManager::HandleSuppressMenuEvent((CInputDialExperienceManager *)&this[-6], 1, v11[5]);
        if ( v13 >= 0 )
        {
LABEL_25:
          v12 = this + 42;
          goto LABEL_26;
        }
        v14 = 1859LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v14,
        (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v13,
        v18);
      goto LABEL_25;
    }
  }
  return 0LL;
}
