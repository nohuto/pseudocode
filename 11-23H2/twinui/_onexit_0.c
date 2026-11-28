/*
 * XREFs of _onexit_0 @ 0x18009A928
 * Callers:
 *     atexit @ 0x18009A9C8 (atexit.c)
 * Callees:
 *     _lock_0 @ 0x18009AC9A (_lock_0.c)
 *     _unlock_0 @ 0x18009ACA6 (_unlock_0.c)
 *     __dllonexit_0 @ 0x18009ACB2 (__dllonexit_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

_onexit_t __cdecl onexit_0(_onexit_t Func)
{
  int (*v3)(void); // rbx
  void *v4; // [rsp+38h] [rbp+10h] BYREF
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = _onexitbegin;
  if ( _onexitbegin == (void *)-1LL )
    return (_onexit_t)((__int64 (*)(void))_onexit)();
  lock_0(8LL);
  v4 = _onexitbegin;
  v5 = _onexitend;
  v3 = (int (*)(void))_dllonexit_0(Func, &v4, &v5);
  _onexitbegin = v4;
  _onexitend = v5;
  unlock_0(8LL);
  return v3;
}
