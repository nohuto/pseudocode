/*
 * XREFs of WPP_RECORDER_SF_S
 * Callers:
 *     Controller_CreateWdfDevice
 *     Controller_PopulateDeviceFlagsFromKse
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_S(PVOID AutoLogContext, UCHAR a2, __int64 a3, USHORT a4, int a5, const wchar_t *a6)
{
  const wchar_t *v6; // rbx
  __int64 v7; // rdi
  __int64 v11; // rsi
  bool v12; // zf
  __int64 v14; // rax
  __int64 v15; // rdx
  const wchar_t *v16; // rcx

  v6 = a6;
  v7 = -1LL;
  v11 = 10LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    if ( a6 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a6[v14] );
      v15 = 2 * v14 + 2;
    }
    else
    {
      v15 = 10LL;
    }
    v16 = a6;
    if ( !a6 )
    {
      v16 = L"NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
      a4,
      v16,
      v15,
      0LL);
  }
  v12 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v7;
    }
    while ( a6[v7] );
    v11 = 2 * v7 + 2;
    v12 = a6 == 0LL;
  }
  if ( v12 )
  {
    v6 = L"NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           4u,
           (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
           a4,
           v6,
           v11,
           0LL);
}
