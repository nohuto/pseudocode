/*
 * XREFs of OlmTryToEnableRscOnInterface @ 0x1C01448BC
 * Callers:
 *     OlmQuerySetRscCapabilities @ 0x1C009BF90 (OlmQuerySetRscCapabilities.c)
 *     OlmUpdateInterface @ 0x1C009DB14 (OlmUpdateInterface.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0143F90 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C0144A9C (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     OlmScheduleWorkQueueRoutine @ 0x1C009C450 (OlmScheduleWorkQueueRoutine.c)
 *     OlmDisableRscOnInterface @ 0x1C0143D30 (OlmDisableRscOnInterface.c)
 *     OlmQueryIsRscAllowedOnInterface @ 0x1C014464C (OlmQueryIsRscAllowedOnInterface.c)
 */

__int64 __fastcall OlmTryToEnableRscOnInterface(__int64 a1)
{
  __int16 v1; // r9
  _DWORD *v3; // rax
  __int64 v4; // rcx
  __int16 v5; // r9
  __int16 v6; // r11
  char v7; // r8
  char v8; // al
  int v9; // edx
  char v10; // al
  int v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0;
  v1 = 0;
  if ( !a1 )
  {
    MEMORY[0x98] = 1;
    MEMORY[0x94] = 1;
    return 3221225659LL;
  }
  v3 = (_DWORD *)(a1 + 148);
  if ( !*(_BYTE *)(a1 + 212) )
  {
    *v3 = 8;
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
      if ( *v3 == 9 )
        v1 = 23;
      if ( *(_DWORD *)(a1 + 152) == 9 && v1 == 23 )
        return 0LL;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 152) = 8;
    if ( v1 == 23 || *v3 == 9 )
      return 3221225659LL;
  }
  if ( !OlmQueryIsRscAllowedOnInterface(a1, &v11) )
  {
    OlmDisableRscOnInterface(v4, v11);
    return 3221225473LL;
  }
  v7 = *(_BYTE *)(v4 + 220);
  v8 = v7 & 0xF0;
  *(_BYTE *)(v4 + 220) = v7 & 0xF0;
  if ( !v5 )
  {
    v9 = *(_DWORD *)(v4 + 216);
    if ( (*(_BYTE *)(v4 + 216) & 0xC0) != 0xC0 )
    {
      v10 = v7 & 0xF0 | 0xA;
      goto LABEL_29;
    }
    return 0LL;
  }
  if ( v5 == 2 )
  {
    v9 = *(_DWORD *)(v4 + 216);
    if ( (v9 & 0x40) == 0 )
    {
      v10 = v8 | 2;
      goto LABEL_29;
    }
    return 0LL;
  }
  if ( v5 != v6 )
    return 3221225659LL;
  v9 = *(_DWORD *)(v4 + 216);
  if ( (v9 & 0x80u) != 0 )
    return 0LL;
  v10 = v8 | 8;
LABEL_29:
  *(_BYTE *)(v4 + 220) = v10;
  *(_DWORD *)(v4 + 216) = v9 | 0x20;
  OlmScheduleWorkQueueRoutine(v4);
  return 259LL;
}
