/*
 * XREFs of WPP_SF_dS @ 0x1C018AE98
 * Callers:
 *     IppInjectIpsPackets @ 0x1C0188518 (IppInjectIpsPackets.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dS(__int64 a1, __int64 a2, __int64 a3, int a4, const wchar_t *a5)
{
  const wchar_t *v5; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  int v10; // [rsp+78h] [rbp+20h] BYREF

  v10 = a4;
  v5 = a5;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10LL;
  }
  if ( !a5 )
    v5 = L"NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ce6cac58a7203cdce338fe7b59313b37_Traceguids,
           30LL,
           &v10,
           4LL,
           v5,
           v8,
           0LL);
}
