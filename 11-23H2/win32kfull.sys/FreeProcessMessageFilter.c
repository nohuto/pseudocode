/*
 * XREFs of FreeProcessMessageFilter
 * Callers:
 *     <none>
 * Callees:
 *     ?MsgLookupTableCleanUp@@YAXPEAPEAX@Z
 */

void __fastcall FreeProcessMessageFilter(__int64 a1)
{
  MsgLookupTableCleanUp(*(void ***)(a1 + 872));
  *(_QWORD *)(a1 + 872) = 0LL;
}
