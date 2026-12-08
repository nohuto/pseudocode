/*
 * XREFs of AVrfpQueryProcessVerifierOptions
 * Callers:
 *     RtlQueryProcessDebugInformation
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlpCommitQueryDebugInfo
 *     RtlpDeCommitQueryDebugInfo
 */

__int64 __fastcall AVrfpQueryProcessVerifierOptions(PRTL_DEBUG_INFORMATION a1)
{
  int v3; // r10d
  char *DebugInfo; // rax
  _RTL_PROCESS_VERIFIER_OPTIONS *v5; // rbx
  unsigned int v6; // ecx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  if ( (NtCurrentPeb()->NtGlobalFlag & 0x2000100) == 0 )
  {
    return 0LL;
  }
  v3 = ((__int64 (__fastcall *)(_QWORD, unsigned int *, _QWORD))qword_1801812E8)(0LL, &v7, 0LL);
  if ( v3 == -1073741820 )
  {
    DebugInfo = RtlpCommitQueryDebugInfo(a1, v7);
    v5 = (_RTL_PROCESS_VERIFIER_OPTIONS *)DebugInfo;
    if ( DebugInfo )
    {
      v6 = v7;
      v8 = v7;
      *((_DWORD *)DebugInfo + 1) = 0;
      *(_DWORD *)DebugInfo = v6;
      v3 = ((__int64 (__fastcall *)(_QWORD, unsigned int *, char *))qword_1801812E8)(0LL, &v8, DebugInfo);
      if ( v3 >= 0 )
      {
        a1->VerifierOptions = v5;
      }
      else
      {
        RtlpDeCommitQueryDebugInfo(a1, (__int64)v5, v7);
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v3;
}
