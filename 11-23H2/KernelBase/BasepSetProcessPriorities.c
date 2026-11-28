/*
 * XREFs of BasepSetProcessPriorities @ 0x180083F8C
 * Callers:
 *     SetPriorityClass @ 0x180083C70 (SetPriorityClass.c)
 *     BasepSetProcessBackground @ 0x180083DF8 (BasepSetProcessBackground.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall BasepSetProcessPriorities(_BYTE *a1, int a2)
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
