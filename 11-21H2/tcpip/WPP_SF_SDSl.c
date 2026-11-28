/*
 * XREFs of WPP_SF_SDSl @ 0x1C016E144
 * Callers:
 *     EQoSpRegistryQueryRoutineV2 @ 0x1C0245CA0 (EQoSpRegistryQueryRoutineV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_SDSl(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, ...)
{
  const wchar_t *v4; // r8
  __int64 v5; // rax
  __int64 v6; // r11
  __int64 v7; // r10
  __int64 v8; // r10
  bool v9; // zf
  __int64 v11; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  const wchar_t *v13; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v11 = va_arg(va1, _QWORD);
  v13 = va_arg(va1, const wchar_t *);
  v4 = v13;
  v5 = -1LL;
  v6 = 10LL;
  if ( v13 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v13[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10LL;
  }
  if ( !v13 )
    v4 = L"NULL";
  v9 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
    v9 = a4 == 0LL;
  }
  if ( v9 )
    a4 = L"NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const wchar_t *, __int64, __int64 *, __int64, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ba2bfe3175683ae9ee61295e499a65d8_Traceguids,
           a2,
           a4,
           v6,
           (__int64 *)va,
           4LL,
           v4,
           v8,
           va1,
           4LL,
           0LL);
}
