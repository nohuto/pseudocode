/*
 * XREFs of ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 * Callers:
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ
 *     ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z
 *     ?SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z
 * Callees:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z
 */

wil::details::FeatureFunctorHost *__fastcall wil::details::FeatureFunctorHost::FeatureFunctorHost(
        wil::details::FeatureFunctorHost *this,
        __int64 a2,
        const struct DiagnosticsInfo *a3)
{
  wil::details::FeatureFunctorHost *v3; // rbx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  int v6; // ecx
  __int64 v7; // rax
  wil::details::FeatureFunctorHost *result; // rax

  v3 = this;
  *(_QWORD *)this = &wil::details::FeatureFunctorHost::`vftable';
  LOBYTE(this) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(this);
  *((_DWORD *)v3 + 4) = 0;
  *((_DWORD *)v3 + 5) = 0;
  *((_QWORD *)v3 + 1) = ThreadLocalDataCache;
  if ( ThreadLocalDataCache )
  {
    *((_DWORD *)v3 + 5) = *((_DWORD *)ThreadLocalDataCache + 4);
    v6 = **((_DWORD **)ThreadLocalDataCache + 1);
    v7 = *((_QWORD *)v3 + 1);
    *((_DWORD *)v3 + 4) = v6;
    *(_DWORD *)(v7 + 16) = v6;
  }
  *((_QWORD *)v3 + 3) = a3;
  result = v3;
  *((_DWORD *)v3 + 8) = 16605524;
  return result;
}
