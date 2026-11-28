/*
 * XREFs of ?OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z @ 0x180080970
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1800809B4 (-OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1802302F4 (-OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::OnMessage(
        CSoftLandingExperienceManager *this,
        int a2,
        CSoftLandingExperienceManager *a3,
        __int16 a4)
{
  CSoftLandingExperienceManager *v4; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    v4 = (CSoftLandingExperienceManager *)((char *)this - 56);
    if ( a3 == (CSoftLandingExperienceManager *)((char *)this - 56) )
    {
      if ( a4 )
      {
        if ( a4 != 1 )
        {
          v7 = -2147418113;
          v9 = 361LL;
          v8 = 2147549183LL;
LABEL_12:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v9,
            (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
            (const char *)v8);
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x153,
            (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
            (const char *)v7);
          return 0LL;
        }
        v6 = CSoftLandingExperienceManager::OnNewNotification(v4);
        v7 = v6;
        if ( v6 >= 0 )
          return 0LL;
        v9 = 357LL;
      }
      else
      {
        v6 = CSoftLandingExperienceManager::OnShellReady(v4);
        v7 = v6;
        if ( v6 >= 0 )
          return 0LL;
        v9 = 353LL;
      }
      v8 = (unsigned int)v6;
      goto LABEL_12;
    }
  }
  return 0LL;
}
