/*
 * XREFs of WPP_RECORDER_SF_DDDS @ 0x1C000E6EC
 * Callers:
 *     PciReserveUsb4PowerDependency @ 0x1C006B4B0 (PciReserveUsb4PowerDependency.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_RECORDER_SF_DDDS(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        const wchar_t *a9)
{
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v12; // rax
  __int64 v13; // rcx
  const wchar_t *v14; // rax
  int v16; // [rsp+20h] [rbp-78h]

  v9 = (__int64)a9;
  v10 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
  {
    if ( a9 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( a9[v12] );
      v13 = 2 * v12 + 2;
    }
    else
    {
      v13 = 10LL;
    }
    v14 = a9;
    if ( !a9 )
      v14 = L"NULL";
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, char *, __int64, char *, __int64, char *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_338c7673b79537bef1d1e5eee950c1e3_Traceguids,
      20LL,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      4LL,
      v14,
      v13,
      0LL);
  }
  if ( v9 )
  {
    do
      ++v10;
    while ( *(_WORD *)(v9 + 2 * v10) );
  }
  LOWORD(v16) = 20;
  return WppAutoLogTrace(a1, 3LL, 2LL, &WPP_338c7673b79537bef1d1e5eee950c1e3_Traceguids, v16, &a6, 4LL, &a7);
}
