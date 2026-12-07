/*
 * XREFs of NtUserfnINSIZECLIPBRD
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall NtUserfnINSIZECLIPBRD(__int64 a1, unsigned int a2, __int64 a3, __int128 *a4, __int64 a5, char a6)
{
  __int128 v11; // [rsp+38h] [rbp-40h] BYREF

  v11 = 0LL;
  PtiCurrentShared();
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    a4 = (__int128 *)MmUserProbeAddress;
  }
  v11 = *a4;
  return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int128 *, __int64))mpFnidPfn[(a6 + 6) & 0x1F])(
           a1,
           a2,
           a3,
           &v11,
           a5);
}
