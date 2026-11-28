/*
 * XREFs of ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K@Z @ 0x1800D36F8
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x1800D3630 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 * Callees:
 *     ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z @ 0x1800AB204 (-GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ThreadFailureCallbackHolder::GetContextAndNotifyFailure(
        unsigned __int64 a1,
        char *a2,
        unsigned __int64 a3)
{
  struct wil::FailureInfo *v5; // rsi
  char v6; // bl
  char v7; // bp
  __int64 v8; // rdi
  unsigned __int64 CurrentThreadId; // r9
  __int64 i; // rdi
  struct wil::details::ThreadFailureCallbackHolder ***v11; // rdi
  struct wil::details::ThreadFailureCallbackHolder **v12; // rdi

  v5 = (struct wil::FailureInfo *)a1;
  v6 = 0;
  *a2 = 0;
  v7 = 0;
  v8 = wil::details::g_pThreadFailureCallbacks;
  if ( wil::details::g_pThreadFailureCallbacks )
  {
    CurrentThreadId = GetCurrentThreadId();
    a1 = 10 * (CurrentThreadId / 0xA);
    for ( i = *(_QWORD *)(v8 + 8 * (CurrentThreadId % 0xA)); i; i = *(_QWORD *)(i + 8) )
    {
      if ( *(_DWORD *)i == (_DWORD)CurrentThreadId )
      {
        v11 = (struct wil::details::ThreadFailureCallbackHolder ***)(i + 16);
        goto LABEL_7;
      }
    }
    v11 = 0LL;
LABEL_7:
    if ( v11 && *v11 )
    {
      *a2 = 0;
      if ( wil::details::ThreadFailureCallbackHolder::GetThreadContext(v5, *v11, a2, a3) )
        *((_QWORD *)v5 + 9) = a2;
      v12 = *v11;
      do
      {
        v7 |= (**(__int64 (__fastcall ***)(struct wil::details::ThreadFailureCallbackHolder *, struct wil::FailureInfo *))v12[1])(
                v12[1],
                v5);
        v12 = (struct wil::details::ThreadFailureCallbackHolder **)v12[2];
      }
      while ( v12 );
    }
  }
  if ( wil::details::g_pfnTelemetryCallback )
  {
    if ( v7 || (*((_BYTE *)v5 + 4) & 2) != 0 )
      v6 = 1;
    LOBYTE(a1) = v6;
    wil::details::g_pfnTelemetryCallback(a1, v5);
  }
}
