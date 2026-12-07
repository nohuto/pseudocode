/*
 * XREFs of ??0CItemHandlerCache@@QEAA@XZ
 * Callers:
 *     CItemHandlerCache_CreateInstance
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
CItemHandlerCache *__fastcall CItemHandlerCache::CItemHandlerCache(CItemHandlerCache *this)
{
  char *v2; // rcx

  *(_QWORD *)this = &CItemHandlerCache::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  v2 = (char *)this + 32;
  *(_OWORD *)v2 = 0LL;
  *((_OWORD *)v2 + 1) = 0LL;
  *((_QWORD *)v2 + 4) = 0LL;
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 10) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)v2);
  *((_QWORD *)this + 3) = SHCreateWorkerWindowW(
                            (__int64)CItemHandlerCache::s_WndProc,
                            -3LL,
                            0LL,
                            0LL,
                            0LL,
                            (__int64)this);
  return this;
}
