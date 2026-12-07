/*
 * XREFs of ?ControlGainedForActivation@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIPresentationRequestedArgs@@0@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall FullScreenPositioner::ControlGainedForActivation(
        PositionerPropertySetHelpers *a1,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        int a3,
        __int64 (__fastcall ***a4)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **))
{
  int DetailsForActivation; // eax
  const char *v8; // r9
  int v9; // eax
  int v10; // eax
  int v11; // eax
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-28h]
  struct IUnknown v14; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(a1, a4, &v14, 0LL);
    if ( DetailsForActivation < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        444LL,
        (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
        (const char *)(unsigned int)DetailsForActivation,
        v13);
    }
    if ( ((__int64)v14.lpVtbl & 1) != 0 )
    {
      return 0LL;
    }
    if ( a3 != 3 )
    {
      FullScreenPositioner::ControlGainedHelper((__int64 *)a1 - 15, a2, a3, 0LL, 0LL);
    }
    if ( ((__int64)v14.lpVtbl & 2) == 0 )
    {
      v9 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))(*a2)[7])(a2);
      if ( v9 >= 0 )
      {
        return 0LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        457LL,
        (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
        (const char *)(unsigned int)v9);
    }
    v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), __int64))(*a2)[28])(
            a2,
            1LL);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        460LL,
        (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
        (const char *)(unsigned int)v10,
        v13);
    }
    v11 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))(*a2)[44])(a2);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        461LL,
        (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
        (const char *)(unsigned int)v11,
        v13);
    }
    return 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1D2,
                           (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
                           v8);
  }
  return result;
}
