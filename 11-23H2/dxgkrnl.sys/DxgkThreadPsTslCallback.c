/*
 * XREFs of ?DxgkThreadPsTslCallback@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DxgkThreadPsTslCallback(volatile signed __int32 *a1)
{
  int v1; // eax
  __int64 v2; // rbx

  --dword_1C01403E8;
  v1 = _InterlockedDecrement(a1 + 2);
  if ( v1 )
  {
    if ( v1 < 0 )
    {
      v2 = v1;
      WdLogSingleEntry1(2LL, v1);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Client is trying to release a destroyed object (ref count = %I64d)!",
        v2,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  else if ( a1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *, __int64))a1)(a1, 1LL);
  }
}
