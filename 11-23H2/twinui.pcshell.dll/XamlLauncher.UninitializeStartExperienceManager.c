/*
 * XREFs of ?UninitializeStartExperienceManager@XamlLauncher@@AEAAXXZ
 * Callers:
 *     ?UnsubscribeFromServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall XamlLauncher::UninitializeStartExperienceManager(XamlLauncher *this)
{
  IUnknown **v1; // rdi
  __int64 v3; // rcx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (IUnknown **)((char *)this + 184);
  v3 = *((_QWORD *)this + 23);
  if ( v3 )
  {
    if ( *((_QWORD *)this + 29) )
    {
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 200LL))(v3);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1090LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
          (const char *)(unsigned int)v7);
      }
      *((_QWORD *)this + 29) = 0LL;
    }
    if ( *((_QWORD *)this + 30) )
    {
      v8 = ((__int64 (__fastcall *)(IUnknown *))(*v1)->lpVtbl[9].QueryInterface)(*v1);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1096LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
          (const char *)(unsigned int)v8);
      }
      *((_QWORD *)this + 30) = 0LL;
    }
    if ( *((_QWORD *)this + 31) )
    {
      v4 = ((__int64 (__fastcall *)(IUnknown *))(*v1)->lpVtbl[10].AddRef)(*v1);
      if ( v4 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1102LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
          (const char *)(unsigned int)v4);
      }
      *((_QWORD *)this + 31) = 0LL;
    }
    if ( *((_QWORD *)this + 32) )
    {
      v5 = ((__int64 (__fastcall *)(IUnknown *))(*v1)->lpVtbl[11].QueryInterface)(*v1);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1108LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
          (const char *)(unsigned int)v5);
      }
      *((_QWORD *)this + 32) = 0LL;
    }
    if ( *((_QWORD *)this + 33) )
    {
      v6 = ((__int64 (__fastcall *)(IUnknown *))(*v1)->lpVtbl[9].Release)(*v1);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1114LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
          (const char *)(unsigned int)v6);
      }
      *((_QWORD *)this + 33) = 0LL;
    }
    IUnknown_SetSite(*v1, 0LL);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v1);
  }
}
