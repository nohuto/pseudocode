/*
 * XREFs of sub_180165798 @ 0x180165798
 * Callers:
 *     sub_18000DBA8 @ 0x18000DBA8 (sub_18000DBA8.c)
 * Callees:
 *     RegDeleteTreeW @ 0x18005E140 (RegDeleteTreeW.c)
 */

LSTATUS __fastcall sub_180165798(__int64 a1)
{
  LSTATUS result; // eax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return RegDeleteTreeW(**(HKEY **)a1, *(LPCWSTR *)(*(_QWORD *)(a1 + 8) + 8LL));
  }
  return result;
}
