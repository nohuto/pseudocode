/*
 * XREFs of RtlDispatchAPC
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlActivateActivationContextUnsafeFast
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlReleaseActivationContext
 */

void RtlDispatchAPC(PAPCFUNC ApcRoutine, PVOID Parameter, HANDLE ActxContext)
{
  __int64 v6; // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+28h] [rbp-50h]
  __int128 v8; // [rsp+30h] [rbp-48h]
  __int128 v9; // [rsp+40h] [rbp-38h]
  __int128 v10; // [rsp+50h] [rbp-28h]
  __int64 v11; // [rsp+60h] [rbp-18h]

  v6 = 72LL;
  v7 = 1;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( ActxContext == (HANDLE)-1LL )
  {
    ((void (__fastcall *)(PVOID))ApcRoutine)(Parameter);
  }
  else
  {
    RtlActivateActivationContextUnsafeFast((__int64)&v6, (__int64)ActxContext);
    ((void (__fastcall *)(PVOID))ApcRoutine)(Parameter);
    RtlDeactivateActivationContextUnsafeFast((__int64)&v6);
    RtlReleaseActivationContext((PACTIVATION_CONTEXT)ActxContext);
  }
}
