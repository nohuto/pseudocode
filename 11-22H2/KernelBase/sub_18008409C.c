/*
 * XREFs of sub_18008409C @ 0x18008409C
 * Callers:
 *     SetPriorityClass @ 0x180083D80 (SetPriorityClass.c)
 *     sub_180083F08 @ 0x180083F08 (sub_180083F08.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_18008409C(_BYTE *a1, int a2)
{
  NTSTATUS result; // eax
  int v5; // [rsp+40h] [rbp+8h] BYREF

  if ( (*a1 & 1) == 0
    || (v5 = 2,
        result = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessPriorityClassEx, &v5, 4u),
        result >= 0)
    || a2 )
  {
    if ( (*a1 & 2) == 0
      || (result = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessPagePriority, a1 + 8, 4u), result >= 0)
      || a2 )
    {
      if ( (*a1 & 4) == 0
        || (result = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessIoPriority, a1 + 12, 4u), result >= 0)
        || a2 )
      {
        if ( (*a1 & 8) == 0 )
          return 0;
        result = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessQuotaLimits, a1 + 16, 0x58u);
        if ( result >= 0 || a2 )
          return 0;
      }
    }
  }
  return result;
}
