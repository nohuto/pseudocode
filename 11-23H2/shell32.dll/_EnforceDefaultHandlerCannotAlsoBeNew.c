/*
 * XREFs of ?_EnforceDefaultHandlerCannotAlsoBeNew@@YAJPEBGPEAUIAutoplayHandlerList@@@Z
 * Callers:
 *     ?GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z
 *     ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 */

__int64 __fastcall _EnforceDefaultHandlerCannotAlsoBeNew(const unsigned __int16 *a1, struct IAutoplayHandlerList *a2)
{
  unsigned int v3; // ebx
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = 1;
  if ( (*(int (__fastcall **)(struct IAutoplayHandlerList *, const unsigned __int16 *, unsigned int *))(*(_QWORD *)a2 + 40LL))(
         a2,
         a1,
         &v5) >= 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_5cfb007e7f5b31fb6b150d56335d977a_Traceguids);
    }
    return (*(unsigned int (__fastcall **)(struct IAutoplayHandlerList *, _QWORD))(*(_QWORD *)a2 + 56LL))(a2, v5);
  }
  return v3;
}
