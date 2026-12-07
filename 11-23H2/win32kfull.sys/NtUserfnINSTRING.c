/*
 * XREFs of NtUserfnINSTRING
 * Callers:
 *     ?_InBoxString@@YA_JJPEAUtagWND@@I_K_J1KH@Z
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall_nop
 *     RtlInitLargeAnsiString
 *     RtlInitLargeUnicodeString
 */

__int64 __fastcall NtUserfnINSTRING(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, char a6, int a7)
{
  __int128 v12; // [rsp+40h] [rbp-18h] BYREF

  v12 = 0LL;
  PtiCurrentShared();
  if ( a2 == 325 || a2 == 397 )
  {
    a3 &= ~0x2000uLL;
  }
  if ( a7 )
  {
    RtlInitLargeAnsiString((__int64)&v12, a4);
  }
  else
  {
    if ( a4 && (a4 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlInitLargeUnicodeString((__int64)&v12, a4);
  }
  return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int128 *, __int64))mpFnidPfn[(a6 + 6) & 0x1F])(
           a1,
           a2,
           a3,
           &v12,
           a5);
}
