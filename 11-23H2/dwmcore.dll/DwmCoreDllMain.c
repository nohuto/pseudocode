/*
 * XREFs of ?DwmCoreDllMain@@YAHPEAUHINSTANCE__@@K@Z
 * Callers:
 *     DllMain
 * Callees:
 *     ?FreeCurrent@CThreadContext@@SAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterDwmGuidWithEtw@@YAXXZ
 *     ?Startup@@YAJXZ
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     McGenEventUnregister_EventUnregister
 *     memset_0
 */

__int64 __fastcall DwmCoreDllMain(HINSTANCE a1, int a2)
{
  unsigned int v2; // ebx
  int v3; // edx
  __int64 v5; // rcx
  signed __int32 v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ebx
  const struct wil::FailureInfo *v10; // rdx
  REGHANDLE v11; // rcx
  REGHANDLE v12; // rcx
  REGHANDLE v13; // rcx
  REGHANDLE v14; // rcx
  REGHANDLE v15; // rcx
  _BYTE v16[168]; // [rsp+30h] [rbp-A8h] BYREF

  v2 = 1;
  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      if ( v3 == 2 )
      {
        CThreadContext::FreeCurrent();
      }
    }
    else
    {
      if ( wil::details::g_pfnLoggingCallback
        && (char *)wil::details::g_pfnLoggingCallback != (char *)WilResultLoggingCallback_MaybeFailFast )
      {
        memset_0(v16, 0, 0x98uLL);
        wil::details::WilFailFast((wil::details *)v16, v10);
      }
      wil::details::g_pfnLoggingCallback = (__int64 (__fastcall *)(_QWORD))WilResultLoggingCallback_MaybeFailFast;
      CThreadContext::s_dwTlsIndex = TlsAlloc();
      if ( CThreadContext::s_dwTlsIndex == -1 )
      {
        v9 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(v5, 0LL, 0, 0x8007000E, 0x4Eu, 0LL);
      }
      else
      {
        v6 = Startup();
        v9 = v6;
        if ( v6 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, v6, 0x50u, 0LL);
        }
        else
        {
          RegisterDwmGuidWithEtw(v8, v7);
        }
      }
      return v9 >= 0;
    }
  }
  else
  {
    McGenEventUnregister_EventUnregister(Microsoft_Windows_Dwm_Compositor_Context);
    McGenEventUnregister_EventUnregister(Microsoft_Windows_Dwm_Core_Provider_Context);
    v11 = RegHandle;
    RegHandle = 0LL;
    dword_1803E37D0 = 0;
    EventUnregister(v11);
    v12 = qword_1803E3748;
    qword_1803E3748 = 0LL;
    dword_1803E3728 = 0;
    EventUnregister(v12);
    v13 = qword_1803E3B60;
    qword_1803E3B60 = 0LL;
    dword_1803E3B40 = 0;
    EventUnregister(v13);
    v14 = qword_1803E37B8;
    qword_1803E37B8 = 0LL;
    dword_1803E3798 = 0;
    EventUnregister(v14);
    v15 = qword_1803E3780;
    qword_1803E3780 = 0LL;
    dword_1803E3760 = 0;
    EventUnregister(v15);
    if ( CThreadContext::s_dwTlsIndex != -1 )
    {
      CThreadContext::FreeCurrent();
      TlsFree(CThreadContext::s_dwTlsIndex);
      CThreadContext::s_dwTlsIndex = -1;
    }
  }
  return v2;
}
