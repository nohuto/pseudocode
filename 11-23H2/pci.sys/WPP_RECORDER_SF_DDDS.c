/*
 * XREFs of WPP_RECORDER_SF_DDDS
 * Callers:
 *     PciReserveUsb4PowerDependency
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_DDDS(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        USHORT a4,
        int a5,
        char a6,
        char a7,
        char a8,
        const wchar_t *a9)
{
  const wchar_t *v9; // rbx
  __int64 v10; // rdi
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rcx
  const wchar_t *v16; // rax
  bool v17; // zf

  v9 = a9;
  v10 = -1LL;
  v13 = 10LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 3u )
  {
    if ( a9 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a9[v14] );
      v15 = 2 * v14 + 2;
    }
    else
    {
      v15 = 10LL;
    }
    v16 = a9;
    if ( !a9 )
    {
      v16 = L"NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, char *, __int64, char *, __int64, char *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_a83896b640c830e4d110bcee8d09494e_Traceguids,
      a4,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      4LL,
      v16,
      v15,
      0LL);
  }
  v17 = v9 == 0LL;
  if ( v9 )
  {
    do
    {
      ++v10;
    }
    while ( v9[v10] );
    v13 = 2 * v10 + 2;
    v17 = v9 == 0LL;
  }
  if ( v17 )
  {
    v9 = L"NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           3u,
           2u,
           (LPGUID)&WPP_a83896b640c830e4d110bcee8d09494e_Traceguids,
           a4,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           4LL,
           v9,
           v13,
           0LL);
}
