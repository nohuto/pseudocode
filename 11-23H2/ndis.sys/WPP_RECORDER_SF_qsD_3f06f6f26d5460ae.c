/*
 * XREFs of WPP_RECORDER_SF_qsD
 * Callers:
 *     ?ndisPowerIrpWorker@@YAXPEAX@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_qsD(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  const char *v5; // rdi
  __int64 v6; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  const char *v10; // rax
  __int64 v11; // rbx
  __int64 v13; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  const char *v15; // [rsp+A0h] [rbp+38h]
  va_list va1; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, const char *);
  v5 = v15;
  v6 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( v15 )
    {
      v8 = -1LL;
      do
      {
        ++v8;
      }
      while ( v15[v8] );
      v9 = v8 + 1;
    }
    else
    {
      v9 = 5LL;
    }
    v10 = v15;
    if ( !v15 )
    {
      v10 = "NULL";
    }
    ndisWppFastTraceMessage(&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids, 0x91u, va, 8LL, v10, v9, va1, 4LL, 0LL);
  }
  if ( v5 )
  {
    do
    {
      ++v6;
    }
    while ( v5[v6] );
    v11 = v6 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  if ( !v5 )
  {
    v5 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0xEu,
           (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
           0x91u,
           va,
           8LL,
           v5,
           v11,
           va1,
           4LL,
           0LL);
}
