/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_dds
 * Callers:
 *     ?ResetArrangement@NotifyShell@@YAXPEBUMOVESIZEDATA@@W4ShellNotificationWindowKind@@@Z
 *     ?xxxArrangementInfoHandler@CallShell@@YA_NPEBUMOVESIZEDATA@@W4ShellNotificationWindowKind@@PEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall WPP_RECORDER_AND_TRACE_SF_dds(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        int a5,
        int a6,
        USHORT MessageNumber,
        int a8,
        char a9,
        char a10,
        const char *a11)
{
  const char *v11; // rdi
  __int64 v12; // rbx
  PVOID v13; // r14
  __int64 v16; // rax
  __int64 v17; // rax
  const char *v18; // rcx
  __int64 v19; // rbx

  v11 = a11;
  v12 = -1LL;
  v13 = gFullLog;
  if ( a2 )
  {
    if ( a11 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a11[v16] );
      v17 = v16 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    v18 = a11;
    if ( !a11 )
    {
      v18 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      a1,
      43LL,
      &WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
      MessageNumber,
      &a9,
      4LL,
      &a10,
      4LL,
      v18,
      v17,
      0LL);
  }
  if ( a3 )
  {
    if ( v11 )
    {
      do
      {
        ++v12;
      }
      while ( v11[v12] );
      v19 = v12 + 1;
    }
    else
    {
      v19 = 5LL;
    }
    if ( !v11 )
    {
      v11 = "NULL";
    }
    WppAutoLogTrace(
      v13,
      4u,
      1u,
      (LPGUID)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
      MessageNumber,
      &a9,
      4LL,
      &a10,
      4LL,
      v11,
      v19,
      0LL);
  }
}
