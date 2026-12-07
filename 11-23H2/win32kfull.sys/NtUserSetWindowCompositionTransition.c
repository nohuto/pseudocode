/*
 * XREFs of NtUserSetWindowCompositionTransition
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     DwmAsyncSetTransition
 *     UserSetLastError
 *     UserSetLastStatus
 */

_BOOL8 __fastcall NtUserSetWindowCompositionTransition(
        __int64 a1,
        int a2,
        __int128 *a3,
        __int128 *a4,
        ULONG64 a5,
        ULONG64 a6,
        ULONG64 a7)
{
  __int128 *v10; // r15
  __int128 *v11; // r12
  __int128 *v12; // r13
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 *v15; // rbx
  __int64 v16; // r8
  __int64 v17; // r9
  NTSTATUS v18; // edi
  __int64 v19; // rbx
  void *v20; // rax
  BOOL v21; // ebx
  __int128 v24; // [rsp+88h] [rbp-90h] BYREF
  __int128 v25; // [rsp+98h] [rbp-80h] BYREF
  __int128 v26; // [rsp+A8h] [rbp-70h] BYREF
  __int128 v27; // [rsp+B8h] [rbp-60h] BYREF
  __int128 v28; // [rsp+C8h] [rbp-50h] BYREF

  v10 = (__int128 *)a5;
  v11 = (__int128 *)a6;
  v12 = (__int128 *)a7;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  EnterCrit(0LL, 0LL);
  v15 = (__int64 *)ValidateHwnd(a1);
  if ( v15 )
  {
    v18 = 0;
    if ( (!a4 || a3) && (!a6 || a5) )
    {
      if ( a3 )
      {
        if ( (unsigned __int64)a3 >= MmUserProbeAddress )
        {
          a3 = (__int128 *)MmUserProbeAddress;
        }
        v24 = *a3;
        a3 = &v24;
      }
      if ( a4 )
      {
        if ( (unsigned __int64)a4 >= MmUserProbeAddress )
        {
          a4 = (__int128 *)MmUserProbeAddress;
        }
        v25 = *a4;
        a4 = &v25;
      }
      if ( a5 )
      {
        if ( a5 >= MmUserProbeAddress )
        {
          v10 = (__int128 *)MmUserProbeAddress;
        }
        v26 = *v10;
        v10 = &v26;
      }
      if ( a6 )
      {
        if ( a6 >= MmUserProbeAddress )
        {
          v11 = (__int128 *)MmUserProbeAddress;
        }
        v27 = *v11;
        v11 = &v27;
      }
      if ( a7 )
      {
        if ( a7 >= MmUserProbeAddress )
        {
          v12 = (__int128 *)MmUserProbeAddress;
        }
        v28 = *v12;
        v12 = &v28;
      }
      if ( IsTopLevelWindow((__int64)v15) )
      {
        if ( (unsigned int)IsWindowDesktopComposed(v14) )
        {
          v19 = *v15;
          v20 = (void *)ReferenceDwmApiPort(v14);
          v18 = DwmAsyncSetTransition(v20, v19, a2, a3, a4, v10, v11, v12);
        }
      }
      else
      {
        v18 = STATUS_INVALID_HANDLE;
      }
    }
    else
    {
      v18 = STATUS_INVALID_PARAMETER;
    }
    v21 = v18 >= 0;
    if ( v18 < 0 )
    {
      v21 = 0;
      UserSetLastStatus(v18, 1);
    }
  }
  else
  {
    v21 = 0;
  }
  UserSessionSwitchLeaveCrit(v14, v13, v16, v17);
  return v21;
}
