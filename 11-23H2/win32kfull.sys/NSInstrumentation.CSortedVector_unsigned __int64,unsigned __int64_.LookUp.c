/*
 * XREFs of ?LookUp@?$CSortedVector@_K_K@NSInstrumentation@@QEAA_NAEB_KPEA_K@Z
 * Callers:
 *     ?pfo@UMPDOBJ@@QEAAHPEAPEAU_FONTOBJ@@@Z
 * Callees:
 *     ?LowerBound@?$CSortedVector@_K_K@NSInstrumentation@@QEBA_KAEB_K@Z
 *     ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 */

char __fastcall NSInstrumentation::CSortedVector<unsigned __int64,unsigned __int64>::LookUp(
        NSInstrumentation::CPrioritizedWriterLock *this,
        _QWORD *a2,
        _QWORD *a3)
{
  char v6; // di
  int i; // eax
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  _QWORD *v10; // rdx

  v6 = 1;
  _InterlockedAdd((volatile signed __int32 *)this + 6, 1u);
  for ( i = *((_DWORD *)this + 7); i; i = *((_DWORD *)this + 7) )
  {
    NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(this);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)this, 0);
    ExReleasePushLockSharedEx((PULONG_PTR)this, 0);
    KeLeaveCriticalRegion();
    _InterlockedAdd((volatile signed __int32 *)this + 6, 1u);
  }
  v8 = *((_QWORD *)this + 5);
  if ( v8
    && (v9 = NSInstrumentation::CSortedVector<unsigned __int64,unsigned __int64>::LowerBound((__int64)this, a2), v9 < v8)
    && (v10 = (_QWORD *)(16 * v9 + *((_QWORD *)this + 6)), *v10 == *a2)
    && v10 )
  {
    *a3 = v10[1];
  }
  else
  {
    v6 = 0;
  }
  NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(this);
  return v6;
}
