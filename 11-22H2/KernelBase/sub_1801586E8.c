/*
 * XREFs of sub_1801586E8 @ 0x1801586E8
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800A8050 (RemoveExtensionProgIds.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801586E8(_QWORD *a1, unsigned __int64 a2)
{
  if ( a2 < a1[2] )
    return *(_QWORD *)(*a1 + 8 * a2);
  else
    return 0LL;
}
