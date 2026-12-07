/*
 * XREFs of ?OnIdleStateChanged@XamlLauncherState@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z
 */

__int64 __fastcall XamlLauncherState::OnIdleStateChanged(XamlLauncherState *this, int a2)
{
  struct IUnknown *v2; // rax
  __int64 (__fastcall ***v3)(ExperienceManagerUtils *, GUID *, LPVOID *); // rcx
  int v4; // eax
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (struct IUnknown *)((char *)this - 48);
  v3 = (__int64 (__fastcall ***)(ExperienceManagerUtils *, GUID *, LPVOID *))*((_QWORD *)this + 9);
  if ( !a2 )
  {
    v4 = ExperienceManagerUtils::PostToUIThread(v3, v2, 6LL);
    if ( v4 >= 0 )
    {
      return 0LL;
    }
    v6 = 399LL;
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v4);
    return 0LL;
  }
  v4 = ExperienceManagerUtils::PostToUIThread(v3, v2, 1LL);
  if ( v4 < 0 )
  {
    v6 = 395LL;
    goto LABEL_7;
  }
  return 0LL;
}
