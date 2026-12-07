/*
 * XREFs of CleanupResources
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 *     CleanupGDI
 *     CleanupPowerRequestList
 */

PVOID __fastcall CleanupResources(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v5; // rcx
  __int64 i; // rbx

  gdwHydraHint |= 0x20000u;
  gbCleanedUpResources = 1;
  CleanupPowerRequestList(a1);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v2, v1, v3);
  if ( CurrentProcessWin32Process )
  {
    v5 = -*(_QWORD *)CurrentProcessWin32Process;
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  for ( i = *(_QWORD *)(CurrentProcessWin32Process + 328); i; i = *(_QWORD *)(i + 672) )
  {
    v5 = *(_QWORD *)(i + 440);
    if ( v5 && qword_1C028D568 )
    {
      qword_1C028D568(v5, 0LL);
    }
  }
  if ( qword_1C028D880 && (int)qword_1C028D880(v5) >= 0 && qword_1C028D888 )
  {
    qword_1C028D888();
  }
  if ( qword_1C028DEF8 && (int)qword_1C028DEF8(v5) >= 0 && qword_1C028DF00 )
  {
    qword_1C028DF00();
  }
  return CleanupGDI();
}
