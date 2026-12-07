/*
 * XREFs of WPP_RECORDER_SF_dqqs
 * Callers:
 *     HUBMISC_WaitForSignal
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_dqqs(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        const char *a9)
{
  const char *v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  const char *v15; // rax
  __int64 v16; // rbx

  v9 = "NULL";
  v10 = (__int64)a9;
  v11 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a9 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( a9[v13] );
      v14 = v13 + 1;
    }
    else
    {
      v14 = 5LL;
    }
    v15 = "NULL";
    if ( a9 )
    {
      v15 = a9;
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_e2814ce68acd3358790befd2e896c442_Traceguids,
      87LL,
      &a6,
      4LL,
      &a7,
      8LL,
      &a8,
      8LL,
      v15,
      v14,
      0LL);
  }
  if ( v10 )
  {
    do
    {
      ++v11;
    }
    while ( *(_BYTE *)(v10 + v11) );
    v16 = v11 + 1;
  }
  else
  {
    v16 = 5LL;
  }
  if ( v10 )
  {
    v9 = (const char *)v10;
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           2u,
           &WPP_e2814ce68acd3358790befd2e896c442_Traceguids,
           0x57u,
           &a6,
           4LL,
           &a7,
           8LL,
           &a8,
           8LL,
           v9,
           v16,
           0LL);
}
