/*
 * XREFs of ?ivPreReceiveCallback@CBaseInput@@KAPEAXPEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockShared@CPushLock@@QEBAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

__int64 __fastcall CBaseInput::ivPreReceiveCallback(const void *a1)
{
  __int64 v1; // rsi
  __int64 v2; // rdi
  void *v3; // rcx

  v1 = *(_QWORD *)(SGDGetUserSessionState(a1) + 48LL * (int)a1 + 3304);
  CPushLock::AcquireLockShared((PULONG_PTR)(v1 + 152));
  v2 = 0LL;
  if ( v1 )
  {
    v3 = *(void **)(v1 + 16);
    if ( v3 )
    {
      if ( ObReferenceObjectByPointer(v3, 3u, ExRawInputManagerObjectType, 0) >= 0 )
      {
        v2 = *(_QWORD *)(v1 + 16);
      }
    }
  }
  CPushLock::ReleaseLock((CPushLock *)(v1 + 152));
  return v2;
}
