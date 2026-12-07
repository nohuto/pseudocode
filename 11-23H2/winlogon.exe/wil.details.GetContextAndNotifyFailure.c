/*
 * XREFs of ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z
 *     ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z
 *     ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall wil::details::GetContextAndNotifyFailure(wil::details *this, struct wil::FailureInfo *a2, char *a3)
{
  char v3; // bp
  wil::details *v6; // rbx
  struct wil::details::ThreadFailureCallbackHolder ***Local; // rax
  struct wil::details::ThreadFailureCallbackHolder ***v8; // rdi
  DWORD CurrentThreadId; // eax
  wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details::ThreadFailureCallbackHolder **v11; // rdi
  char v12; // al

  v3 = 0;
  *(_BYTE *)a2 = 0;
  v6 = this;
  if ( wil::details::g_pThreadFailureCallbacks )
  {
    Local = (struct wil::details::ThreadFailureCallbackHolder ***)wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(
                                                                    (__int64)this,
                                                                    0);
    v8 = Local;
    if ( Local )
    {
      if ( *Local )
      {
        *(_BYTE *)a2 = 0;
        if ( wil::details::ThreadFailureCallbackHolder::GetThreadContext(v6, *Local, (char *)a2, (unsigned __int64)a3) )
        {
          *((_QWORD *)v6 + 9) = a2;
        }
        v11 = *v8;
        do
        {
          v12 = (**(__int64 (__fastcall ***)(struct wil::details::ThreadFailureCallbackHolder *, wil::details *))v11[1])(
                  v11[1],
                  v6);
          v11 = (struct wil::details::ThreadFailureCallbackHolder **)v11[2];
          v3 |= v12;
        }
        while ( v11 );
      }
    }
  }
  if ( wil::details::g_pfnTelemetryCallback )
  {
    if ( v3 || (*((_BYTE *)v6 + 4) & 2) != 0 )
    {
      LOBYTE(this) = 1;
    }
    else
    {
      this = 0LL;
    }
    wil::details::g_pfnTelemetryCallback(this, v6);
  }
  CurrentThreadId = GetCurrentThreadId();
  if ( `wil::SetLastError'::`2'::lastThread != CurrentThreadId )
  {
    if ( _InterlockedIncrement(&`wil::SetLastError'::`5'::depth) < 4 )
    {
      `wil::SetLastError'::`2'::lastThread = CurrentThreadId;
      ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(0LL);
      if ( ThreadLocalDataCache )
      {
        wil::details_abi::ThreadLocalData::SetLastError(ThreadLocalDataCache, v6);
      }
      `wil::SetLastError'::`2'::lastThread = 0;
    }
    _InterlockedDecrement(&`wil::SetLastError'::`5'::depth);
  }
}
