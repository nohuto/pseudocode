/*
 * XREFs of ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x180064C80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x180064DA0 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180064ED0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z @ 0x180272490 (-FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z.c)
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z @ 0x180272A44 (-HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1802784FC (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::OnShellHookMessage(RTL_SRWLOCK *this, __int64 a2, __int64 a3)
{
  HWND v3; // rdi
  RTL_SRWLOCK *v6; // rbx
  int Ptr_low; // r14d
  int v8; // eax
  unsigned __int64 *v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  int ApplicationController; // eax
  __int64 v14; // rdx
  _QWORD v15[7]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  HWND v17; // [rsp+80h] [rbp+8h] BYREF
  HWND v18; // [rsp+90h] [rbp+18h] BYREF
  __int64 ModernAppWindow; // [rsp+98h] [rbp+20h] BYREF

  v3 = (HWND)a3;
  ModernAppWindow = a3;
  v6 = this + 64;
  AcquireSRWLockShared(this + 64);
  Ptr_low = LOBYTE(this[63].Ptr);
  if ( v6 )
    ReleaseSRWLockShared(v6);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x725u,
    "OnShellHookMessage: hwnd=0x%08x, msg=%d, paired=%d",
    (_DWORD)v3,
    a2,
    Ptr_low);
  if ( v3 )
  {
    if ( a2 == 18 )
    {
      SetLastError(0);
      if ( !(unsigned int)IsWindowInDestroy(v3) && GetLastError() != 1400 )
        return 0LL;
      v17 = v3;
      v8 = InputDialMenuStateModel::ProcessEvent(this[42].Ptr, 18LL, &v17);
      if ( v8 >= 0 )
        return 0LL;
      v14 = 1894LL;
LABEL_32:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v14,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
      return 0LL;
    }
    if ( (a2 == 19 || a2 == 23) && (_BYTE)Ptr_low )
    {
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
        &this[66],
        v15,
        &ModernAppWindow);
      v10 = (unsigned __int64 *)v15[0];
      if ( (PVOID)v15[0] != this[66].Ptr )
        goto LABEL_22;
      if ( (unsigned int)IsShellFrameWindow(v3) )
      {
        ModernAppWindow = GetModernAppWindow(v3);
        if ( ModernAppWindow )
          v10 = *(unsigned __int64 **)std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
                                        &this[66],
                                        v15,
                                        &ModernAppWindow);
      }
      if ( v10 == this[66].Ptr )
      {
        if ( !*((_BYTE *)this[42].Ptr + 296)
          || (v11 = CInputDialExperienceManager::HandleSuppressMenuEvent(
                      (CInputDialExperienceManager *)&this[-6],
                      0,
                      0LL),
              v11 >= 0) )
        {
LABEL_25:
          v18 = 0LL;
          LOBYTE(v17) = 0;
          ApplicationController = CInputDialExperienceManager::FindApplicationController(
                                    (CInputDialExperienceManager *)&this[7],
                                    v3,
                                    (bool *)&v17,
                                    &v18);
          if ( ApplicationController < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x74F,
              (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
              (const char *)(unsigned int)ApplicationController);
          if ( (_BYTE)v17 )
            v3 = v18;
          ModernAppWindow = (__int64)v3;
          v8 = InputDialMenuStateModel::ProcessEvent(this[42].Ptr, 9LL, &ModernAppWindow);
          if ( v8 < 0 )
          {
            v14 = 1881LL;
            goto LABEL_32;
          }
          return 0LL;
        }
        v12 = 1863LL;
      }
      else
      {
LABEL_22:
        v11 = CInputDialExperienceManager::HandleSuppressMenuEvent((CInputDialExperienceManager *)&this[-6], 1, v10[5]);
        if ( v11 >= 0 )
          goto LABEL_25;
        v12 = 1859LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v12,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_25;
    }
  }
  return 0LL;
}
