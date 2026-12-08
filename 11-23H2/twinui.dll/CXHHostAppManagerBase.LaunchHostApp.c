/*
 * XREFs of ?LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z
 * Callers:
 *     LambdaHelpers::CLambda__lambda_68c7ba54504986d99d20df4077e6a2a0___::Invoke
 * Callees:
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?SetFullscreenCXHRunning@@YAJ_N@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_dd
 */

__int64 __fastcall CXHHostAppManagerBase::LaunchHostApp(wil::details **this, const unsigned __int16 *a2)
{
  int v3; // eax
  char v4; // dl
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  void *v8; // rdx
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = SetFullscreenCXHRunning(1u);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      417LL,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v3);
  }
  v5 = CXHHostAppManagerBase::_LaunchHostApp((CXHHostAppManagerBase *)(this - 5), v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      421LL,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v5);
    v7 = SetFullscreenCXHRunning(0);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        423LL,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v7);
    }
    wil::details::SetEvent(*(this - 1), v8);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
    {
      v10 = *((unsigned __int8 *)this - 15);
      WPP_SF_dd(WPP_GLOBAL_Control->Logger, 0xAu, &WPP_612d25e22a1136c714eb699486b70e0f_Traceguids, v6, v10);
    }
  }
  (*((void (__fastcall **)(char *, _QWORD))*(this - 5) + 4))((char *)this - 40, v6);
  return v6;
}
