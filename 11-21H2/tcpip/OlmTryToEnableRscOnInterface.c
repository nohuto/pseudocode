/*
 * XREFs of OlmTryToEnableRscOnInterface @ 0x1C0132FF0
 * Callers:
 *     OlmQuerySetRscCapabilities @ 0x1C00A4ABC (OlmQuerySetRscCapabilities.c)
 *     OlmUpdateInterface @ 0x1C00A6624 (OlmUpdateInterface.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C01326A0 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C01331E0 (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     OlmScheduleWorkQueueRoutine @ 0x1C00A527C (OlmScheduleWorkQueueRoutine.c)
 *     OlmDisableRscOnInterface @ 0x1C0132280 (OlmDisableRscOnInterface.c)
 *     OlmQueryIsRscAllowedOnInterface @ 0x1C0132DBC (OlmQueryIsRscAllowedOnInterface.c)
 */

__int64 __fastcall OlmTryToEnableRscOnInterface(__int64 a1)
{
  __int16 v1; // r9
  __int64 v3; // rcx
  __int16 v4; // r9
  __int16 v5; // r11
  char v6; // r8
  char v7; // al
  int v8; // edx
  char v9; // al
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0;
  v1 = 0;
  if ( !a1 )
  {
    MEMORY[0x98] = 1;
    MEMORY[0x94] = 1;
    return 3221225659LL;
  }
  if ( !*(_BYTE *)(a1 + 212) )
  {
    *(_DWORD *)(a1 + 148) = 8;
    v1 = 23;
  }
  if ( *(_BYTE *)(a1 + 213) )
  {
    if ( v1 )
    {
      if ( *(_DWORD *)(a1 + 152) == 9 )
        return 3221225659LL;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 148) == 9 )
        v1 = 23;
      if ( *(_DWORD *)(a1 + 152) == 9 && v1 == 23 )
        return 0LL;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 152) = 8;
    if ( v1 == 23 || *(_DWORD *)(a1 + 148) == 9 )
      return 3221225659LL;
  }
  if ( !OlmQueryIsRscAllowedOnInterface(a1, &v10) )
  {
    OlmDisableRscOnInterface(v3, v10);
    return 3221225473LL;
  }
  v6 = *(_BYTE *)(v3 + 220);
  v7 = v6 & 0xF0;
  *(_BYTE *)(v3 + 220) = v6 & 0xF0;
  if ( !v4 )
  {
    v8 = *(_DWORD *)(v3 + 216);
    if ( (v8 & 0x180) != 0x180 )
    {
      v9 = v6 & 0xF0 | 0xA;
      goto LABEL_29;
    }
    return 0LL;
  }
  if ( v4 == 2 )
  {
    v8 = *(_DWORD *)(v3 + 216);
    if ( (v8 & 0x80u) == 0 )
    {
      v9 = v7 | 2;
      goto LABEL_29;
    }
    return 0LL;
  }
  if ( v4 != v5 )
    return 3221225659LL;
  v8 = *(_DWORD *)(v3 + 216);
  if ( (v8 & 0x100) != 0 )
    return 0LL;
  v9 = v7 | 8;
LABEL_29:
  *(_BYTE *)(v3 + 220) = v9;
  *(_DWORD *)(v3 + 216) = v8 | 0x20;
  OlmScheduleWorkQueueRoutine(v3);
  return 259LL;
}
