/*
 * XREFs of GreDesktopSwitch
 * Callers:
 *     xxxSwitchDesktop
 * Callees:
 *     ?ENTER_GRE_DWM_CRIT@@YAXVPDEVOBJ@@PEAH@Z
 *     ?LEAVE_GRE_DWM_CRIT@@YAXVPDEVOBJ@@H@Z
 *     ?SpRenderHint@@YAJAEAVPDEVOBJ@@W4_RENDERHINT_NOTIFY@@_KPEAX@Z
 *     IsDwmActive
 */

__int64 __fastcall GreDesktopSwitch(__int64 a1, int a2, int a3, __int64 a4, int a5)
{
  struct Gre::Base::SESSION_GLOBALS *v9; // rsi
  Gre::Base *v10; // rcx
  _QWORD *i; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  a5 = 0;
  v15 = a1;
  v9 = Gre::Base::Globals((Gre::Base *)a1);
  ENTER_GRE_DWM_CRIT((__int64 *)a1, &a5);
  if ( IsDwmActive(v10) && !a3 )
  {
    SpRenderHint((struct PDEVOBJ *)&v15, 65539 - (a2 != 0), 0LL, 0LL);
  }
  LEAVE_GRE_DWM_CRIT((__int64 *)a1, 0);
  if ( a1 )
  {
    if ( (*(_DWORD *)(a1 + 40) & 0x20000) != 0 )
    {
      for ( i = **(_QWORD ***)(a1 + 1768); i; i = (_QWORD *)*i )
      {
        v13 = i[6];
        if ( v13 )
        {
          if ( (*(_DWORD *)(v13 + 40) & 1) != 0 )
          {
            v14 = *(_QWORD *)(v13 + 2528);
            if ( v14 )
            {
              *(_QWORD *)(v14 + 648) = a4;
            }
          }
        }
      }
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 2528) + 648LL) = a4;
    }
  }
  if ( a5 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *((_QWORD *)v9 + 10));
    GreReleaseSemaphoreInternal(*((_QWORD *)v9 + 10));
  }
  return 0LL;
}
