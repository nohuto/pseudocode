/*
 * XREFs of ?DisplaySettingsChange@CDesktopPositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopPositioner::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  __int64 *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // rax
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 *v16; // [rsp+30h] [rbp-40h] BYREF
  int v17; // [rsp+38h] [rbp-38h] BYREF
  __int128 v18; // [rsp+40h] [rbp-30h] BYREF
  __int128 v19; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( !*(_DWORD *)(a1 + 260) || (a3 & 0x38) == 0 )
  {
    return 0LL;
  }
  v16 = 0LL;
  v5 = *(__int64 **)(a1 + 184);
  v6 = *v5;
  v16 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 **))(v6 + 32))(v5, 1LL, &v16);
  v8 = v7;
  if ( v7 < 0 )
  {
    v14 = 874LL;
  }
  else
  {
    v17 = 0;
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v17);
    v8 = v7;
    if ( v7 >= 0 )
    {
      if ( v17 )
      {
        v19 = 0LL;
        v9 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 88LL))(a2, &v19);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            883LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (const char *)(unsigned int)v9);
        }
        v10 = *v16;
        v18 = v19;
        v11 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int128 *, __int64))(v10 + 56))(v16, a2, &v18, 1LL);
        v12 = retaddr;
        if ( v11 >= 0 )
        {
          goto LABEL_9;
        }
        v15 = 884LL;
      }
      else
      {
        if ( (a3 & 0x20) == 0 )
        {
          goto LABEL_9;
        }
        v11 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v16 + 64))(v16, a2);
        v12 = retaddr;
        if ( v11 >= 0 )
        {
          goto LABEL_9;
        }
        v15 = 889LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v12,
        v15,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v11);
LABEL_9:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
      return 0LL;
    }
    v14 = 877LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)v7);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
  return v8;
}
