/*
 * XREFs of ?OnMessage@XamlLauncherState@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsEnabled@StartWindowTelemetry@@SA_NE_K@Z
 *     ?OnCortanaCutoffTimerFired@XamlLauncherState@@QEAAJXZ
 *     ?OnSessionBecameActive@XamlLauncherState@@QEAAJXZ
 *     ?OnSessionBecameIdle@XamlLauncherState@@QEAAJXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 *     ?StopTrackingCpuUsageOfCriticalProcesses@XamlLauncherState@@AEAAXXZ
 */

__int64 __fastcall XamlLauncherState::OnMessage(_TP_TIMER **this, __int64 a2, XamlLauncherState *a3, int *a4)
{
  XamlLauncherState *v4; // rbx
  bool v6; // zf
  int v7; // ebx
  __int64 v8; // rdx
  _TP_TIMER **v9; // rcx
  char v10; // cl
  __int64 v11; // r8
  __int64 v12; // rdx
  int started; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (_DWORD)a2 )
  {
    return 0LL;
  }
  v4 = (XamlLauncherState *)(this - 5);
  if ( a3 != (XamlLauncherState *)(this - 5) )
  {
    return 0LL;
  }
  if ( (_DWORD)a4 )
  {
    if ( (_DWORD)a4 == 1 )
    {
      v7 = XamlLauncherState::OnSessionBecameIdle((XamlLauncherState *)(this - 5), a2, (__int64)a3, a4);
      if ( v7 < 0 )
      {
        v8 = 344LL;
        goto LABEL_21;
      }
    }
    else
    {
      if ( (_DWORD)a4 != 6 )
      {
        if ( (_DWORD)a4 == 7 )
        {
          v9 = this + 119;
        }
        else
        {
          if ( (_DWORD)a4 == 2 )
          {
            wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
              this + 120,
              0LL);
            if ( StartWindowTelemetry::IsEnabled(v10) )
            {
              XamlLauncherState::StopTrackingCpuUsageOfCriticalProcesses(v4);
            }
            return 0LL;
          }
          if ( (_DWORD)a4 == 8 )
          {
            v9 = this + 121;
          }
          else if ( (_DWORD)a4 == 3 )
          {
            v9 = this + 122;
          }
          else
          {
            if ( (_DWORD)a4 != 4 )
            {
              if ( (_DWORD)a4 == 5 )
              {
                v6 = *((_BYTE *)this + 1056) == 0;
                *((_BYTE *)this + 1006) = 1;
                if ( !v6 )
                {
                  v11 = *((unsigned int *)this + 263);
                  v12 = *((unsigned int *)this + 262);
                  *((_BYTE *)this + 1056) = 0;
                  started = XamlLauncherState::ShowStartView((__int64)(this - 2), v12, v11, a4);
                  if ( started < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      382LL,
                      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
                      (const char *)(unsigned int)started);
                  }
                }
              }
              return 0LL;
            }
            v9 = this + 124;
          }
        }
        wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
          v9,
          0LL);
        return 0LL;
      }
      v7 = XamlLauncherState::OnSessionBecameActive((XamlLauncherState *)(this - 5), a2, (__int64)a3, a4);
      if ( v7 < 0 )
      {
        v8 = 348LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v8,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v7);
      }
    }
  }
  else
  {
    v7 = XamlLauncherState::OnCortanaCutoffTimerFired((XamlLauncherState *)(this - 5));
    if ( v7 < 0 )
    {
      v8 = 340LL;
      goto LABEL_21;
    }
  }
  return (unsigned int)v7;
}
