/*
 * XREFs of ?GetModifiedManualOverride@CPenProcessInfo@@QEBAKK@Z
 * Callers:
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenProcessInfo::GetModifiedManualOverride(CPenProcessInfo *this, int a2)
{
  __int64 result; // rax
  int v3; // ecx

  result = 0LL;
  if ( a2 == 2 )
  {
    return 2LL;
  }
  v3 = *((_DWORD *)this + 2);
  if ( v3 == -1 )
  {
    return result;
  }
  if ( ((4 << v3) & a2) != 0 )
  {
    return 2LL;
  }
  else
  {
    return a2 & 1;
  }
}
