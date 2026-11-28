/*
 * XREFs of sub_180081270 @ 0x180081270
 * Callers:
 *     sub_18008115C @ 0x18008115C (sub_18008115C.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180081270(__int64 a1, const WCHAR *a2)
{
  if ( !*(_DWORD *)(a1 + 8) )
    return 1;
  *(_WORD *)(*(_QWORD *)(a1 + 576) + 2LL * *(unsigned int *)(a1 + 4) - 2) = 0;
  return StrCmpW((PCWSTR)(*(_QWORD *)(a1 + 576) + 2 * (*(unsigned int *)(a1 + 8) - 1LL)), a2);
}
