/*
 * XREFs of OlmDisableRscOnInterface @ 0x1C0144850
 * Callers:
 *     OlmUpdateInterface @ 0x1C009E294 (OlmUpdateInterface.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0144AB0 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmProcessRscStateChange @ 0x1C0144E5C (OlmProcessRscStateChange.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C01453DC (OlmTryToEnableRscOnInterface.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C01455BC (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     OlmScheduleWorkQueueRoutine @ 0x1C009CBD0 (OlmScheduleWorkQueueRoutine.c)
 */

__int64 __fastcall OlmDisableRscOnInterface(__int64 a1, int a2)
{
  int v3; // edx
  int v4; // r8d
  char v5; // dl
  char v7; // dl
  int v8; // eax

  if ( !a1 || !*(_BYTE *)(a1 + 212) && !*(_BYTE *)(a1 + 213) || a2 == 9 )
    return 0LL;
  v3 = *(_DWORD *)(a1 + 148);
  v4 = 23;
  if ( v3 != 9 )
    v4 = 0;
  if ( *(_DWORD *)(a1 + 152) == 9 )
  {
    if ( v3 == 9 )
      return 0LL;
    v4 = 2;
  }
  v5 = *(_BYTE *)(a1 + 220) & 0xF0;
  *(_BYTE *)(a1 + 220) = v5;
  if ( v4 )
  {
    if ( v4 == 2 )
    {
      *(_DWORD *)(a1 + 148) = a2;
      if ( (*(_DWORD *)(a1 + 216) & 0x40) == 0 )
        return 0LL;
      v7 = v5 | 1;
      goto LABEL_21;
    }
    *(_DWORD *)(a1 + 152) = a2;
    if ( (*(_DWORD *)(a1 + 216) & 0x80u) == 0 )
      return 0LL;
LABEL_20:
    v7 = v5 | 4;
LABEL_21:
    *(_BYTE *)(a1 + 220) = v7;
    goto LABEL_22;
  }
  *(_DWORD *)(a1 + 152) = a2;
  *(_DWORD *)(a1 + 148) = a2;
  v8 = *(_DWORD *)(a1 + 216);
  if ( (v8 & 0xC0) == 0 )
    return 0LL;
  if ( (v8 & 0x40) != 0 )
  {
    v5 |= 1u;
    *(_BYTE *)(a1 + 220) = v5;
  }
  if ( (v8 & 0x80u) != 0 )
    goto LABEL_20;
LABEL_22:
  *(_DWORD *)(a1 + 216) |= 0x20u;
  OlmScheduleWorkQueueRoutine(a1);
  return 259LL;
}
