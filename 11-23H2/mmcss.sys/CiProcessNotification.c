/*
 * XREFs of CiProcessNotification
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     CiProcessDereference
 *     CiProcessLocate
 *     CiProcessSuspend
 */

void __fastcall CiProcessNotification(unsigned __int64 a1)
{
  char *v2; // rbx
  unsigned __int8 v3; // al
  __int64 v4; // r8

  v2 = (char *)CiProcessLocate(a1);
  if ( v2 )
  {
    v3 = (*(__int64 (__fastcall **)(unsigned __int64))CiKernelInterface)(a1);
    CiProcessSuspend((__int64)v2, v3, v4);
    CiProcessDereference(v2);
  }
}
