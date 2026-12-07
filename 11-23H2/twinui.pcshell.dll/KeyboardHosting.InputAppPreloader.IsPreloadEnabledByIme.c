/*
 * XREFs of ?IsPreloadEnabledByIme@InputAppPreloader@KeyboardHosting@@AEAA_NXZ
 * Callers:
 *     ?IsPreloadEnabled@InputAppPreloader@KeyboardHosting@@AEAA_NXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     IsImeInputProfileEnabled
 */

// Hidden C++ exception states: #wind=2
bool __fastcall KeyboardHosting::InputAppPreloader::IsPreloadEnabledByIme(KeyboardHosting::InputAppPreloader *this)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 *v10; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 8) )
  {
    v10 = 0LL;
    v2 = (__int64 *)*((_QWORD *)this + 1);
    v3 = *v2;
    v10 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v3 + 160))(v2, &v10);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        196LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapppreloader.cpp",
        (const char *)(unsigned int)v4);
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)this + 8, (IsImeInputProfileEnabled(v10, v5, v6, v7) != 0) + 1);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
  }
  return *((_DWORD *)this + 8) == 2;
}
