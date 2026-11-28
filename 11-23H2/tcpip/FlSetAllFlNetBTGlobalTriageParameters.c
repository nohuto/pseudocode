/*
 * XREFs of FlSetAllFlNetBTGlobalTriageParameters @ 0x1C00D2D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlSetAllFlNetBTGlobalTriageParameters(__int64 a1)
{
  __int64 v1; // r8

  v1 = 0LL;
  if ( !*(_DWORD *)(a1 + 52) )
  {
    if ( *(_DWORD *)(a1 + 48) == 1 )
    {
      v1 = **(_QWORD **)(a1 + 16);
LABEL_4:
      gNetBTGlobalTriageBlock = v1;
      return 0LL;
    }
    if ( *(_DWORD *)(a1 + 48) == 3 )
      goto LABEL_4;
  }
  return 3221225485LL;
}
