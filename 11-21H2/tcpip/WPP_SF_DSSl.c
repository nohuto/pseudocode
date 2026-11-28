/*
 * XREFs of WPP_SF_DSSl @ 0x1C016E054
 * Callers:
 *     EQoSpRegistryQueryRoutineV2 @ 0x1C0245CA0 (EQoSpRegistryQueryRoutineV2.c)
 *     EQoSpValidateQueryData @ 0x1C0246300 (EQoSpValidateQueryData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_DSSl(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const wchar_t *a5, const wchar_t *a6, ...)
{
  const wchar_t *v6; // r9
  __int64 v7; // rax
  __int64 v9; // r10
  __int64 v10; // r8
  __int64 v11; // r8
  const wchar_t *v12; // rcx
  bool v13; // zf
  int v15; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va, a6);
  v15 = a4;
  v6 = a6;
  v7 = -1LL;
  v9 = 10LL;
  if ( a6 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a6[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10LL;
  }
  v12 = a5;
  if ( !a6 )
    v6 = L"NULL";
  v13 = a5 == 0LL;
  if ( a5 )
  {
    do
      ++v7;
    while ( a5[v7] );
    v9 = 2 * v7 + 2;
    v13 = a5 == 0LL;
  }
  if ( v13 )
    v12 = L"NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ba2bfe3175683ae9ee61295e499a65d8_Traceguids,
           a2,
           &v15,
           4LL,
           v12,
           v9,
           v6,
           v11,
           va,
           4LL,
           0LL);
}
