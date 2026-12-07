/*
 * XREFs of ?WantsAutomaticRestart@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTabTipProcessInfo::WantsAutomaticRestart(CTabTipProcessInfo *this, const struct SystemState *a2)
{
  __int64 result; // rax
  int v3; // r8d

  if ( *((_DWORD *)a2 + 2) )
  {
    return 0LL;
  }
  if ( *((_DWORD *)a2 + 3) )
  {
    return 0LL;
  }
  result = 1LL;
  v3 = *((_DWORD *)a2 + 1) & 1;
  if ( *((_DWORD *)a2 + 1) != 2 && !v3 && !*(_DWORD *)a2 )
  {
    return 0LL;
  }
  if ( *((_DWORD *)a2 + 1) == 2 || !v3 && (*((_BYTE *)a2 + 16) & 5) == 0 )
  {
    return 0LL;
  }
  return result;
}
