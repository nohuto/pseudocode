/*
 * XREFs of WPP_RECORDER_SF_qdLqss
 * Callers:
 *     ACPIBusIrpQueryCompatibleId
 *     ACPIBusIrpQueryDeviceId
 *     ACPIBusIrpQueryHardwareId
 *     ACPIBusIrpQueryInstanceId
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qdLqss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        USHORT a4,
        int a5,
        int a6,
        int a7,
        char a8,
        char a9,
        const char *a10,
        const char *a11)
{
  __int64 v11; // rbx
  const char *v12; // rsi
  const char *v14; // rdi
  __int64 v16; // rdx
  __int64 v17; // rdx
  const char *v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rcx
  const char *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rbx
  int v26; // [rsp+90h] [rbp-28h] BYREF
  __int64 v27; // [rsp+98h] [rbp-20h] BYREF

  v27 = 0LL;
  v11 = -1LL;
  v12 = a10;
  v14 = a11;
  v26 = 2;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 && WPP_GLOBAL_Control->Level >= 2u )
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
    if ( a10 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a10[v19] );
      v20 = v19 + 1;
    }
    else
    {
      v20 = 5LL;
    }
    v21 = a10;
    if ( !a10 )
    {
      v21 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, __int64 *, __int64, int *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_efe410a963c03a77fa130710cec25e42_Traceguids,
      a4,
      &v27,
      8LL,
      &v26,
      4LL,
      &a8,
      4LL,
      &a9,
      8LL,
      v21,
      v20,
      v18,
      v17,
      0LL);
  }
  if ( v14 )
  {
    v22 = -1LL;
    do
    {
      ++v22;
    }
    while ( v14[v22] );
    v23 = v22 + 1;
  }
  else
  {
    v23 = 5LL;
  }
  if ( !v14 )
  {
    v14 = "NULL";
  }
  if ( v12 )
  {
    do
    {
      ++v11;
    }
    while ( v12[v11] );
    v24 = v11 + 1;
  }
  else
  {
    v24 = 5LL;
  }
  if ( !v12 )
  {
    v12 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           5u,
           (LPGUID)&WPP_efe410a963c03a77fa130710cec25e42_Traceguids,
           a4,
           &v27,
           8LL,
           &v26,
           4LL,
           &a8,
           4LL,
           &a9,
           8LL,
           v12,
           v24,
           v14,
           v23,
           0LL);
}
