/*
 * XREFs of OlmQueryIsRscAllowedOnInterface @ 0x1C014516C
 * Callers:
 *     OlmProcessRscStateChange @ 0x1C0144E5C (OlmProcessRscStateChange.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C01453DC (OlmTryToEnableRscOnInterface.c)
 * Callees:
 *     <none>
 */

char __fastcall OlmQueryIsRscAllowedOnInterface(__int64 a1, _DWORD *a2)
{
  int v2; // r8d

  v2 = *(_DWORD *)(a1 + 216);
  if ( (v2 & 1) != 0 && *(_BYTE *)(*(_QWORD *)(a1 + 32) + 196LL)
    || (v2 & 2) != 0 && *(_BYTE *)(*(_QWORD *)(a1 + 56) + 196LL) )
  {
    *a2 = 2;
  }
  else if ( (v2 & 0x300) != 0 )
  {
    *a2 = 7;
  }
  else
  {
    if ( (v2 & 0x400) == 0 )
      return 1;
    *a2 = 5;
  }
  return 0;
}
