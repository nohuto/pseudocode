/*
 * XREFs of ??8@YA_NAEAVCDuckingNotification@@0@Z
 * Callers:
 *     ??R_lambda_d28866b9a85f3417e65a955c46fd5d1a_@@QEBA@AEAULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@Z
 *     ?AddInterface@?$CLockedList@VCDuckingNotification@@$00$0A@@@QEAAJVCDuckingNotification@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall operator==(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)(a1 + 8) != *(_DWORD *)(a2 + 8) )
  {
    return 0;
  }
  if ( *(_QWORD *)a1 && *(_QWORD *)a2 )
  {
    return *(_QWORD *)a1 == *(_QWORD *)a2;
  }
  return 1;
}
