/*
 * XREFs of ?ShouldRun@CSystemTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180020DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CSystemTabTipProcessInfo::ShouldRun(CSystemTabTipProcessInfo *this, const struct SystemState *a2)
{
  int v2; // r8d
  BOOL v3; // ecx

  v2 = *((_DWORD *)a2 + 1) & 1;
  v3 = *((_DWORD *)a2 + 1) != 2;
  if ( *((_DWORD *)a2 + 1) == 2 || v2 || *(_DWORD *)a2 )
  {
    if ( *((_DWORD *)a2 + 1) != 2 && !v2 )
      return (*((_DWORD *)a2 + 4) & 5) != 0 && v3;
  }
  else
  {
    return 0;
  }
  return v3;
}
