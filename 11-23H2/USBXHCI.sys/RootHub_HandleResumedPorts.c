/*
 * XREFs of RootHub_HandleResumedPorts
 * Callers:
 *     RootHub_D0Exit
 * Callees:
 *     _guard_dispatch_icall_nop
 *     RootHub_ForceU3
 *     RootHub_WaitForResumeCompletion
 *     WPP_RECORDER_SF_d
 */

void __fastcall RootHub_HandleResumedPorts(__int64 a1)
{
  int v1; // ebx
  __int64 v3; // rsi
  char v4; // al
  unsigned int v5; // eax
  __int64 v6; // [rsp+28h] [rbp-20h]
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0;
  v1 = 1;
  if ( *(_DWORD *)(a1 + 16) )
  {
    while ( 1 )
    {
      v3 = *(_QWORD *)(a1 + 48) + 120LL * (unsigned int)(v1 - 1);
      v4 = *(_BYTE *)(v3 + 13);
      if ( v4 == 2 )
      {
        break;
      }
      if ( v4 == 3 )
      {
        goto LABEL_6;
      }
LABEL_9:
      if ( (unsigned int)++v1 > *(_DWORD *)(a1 + 16) )
      {
        return;
      }
    }
    if ( (*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01023 + 2560))(
           WdfDriverGlobals,
           *(_QWORD *)(v3 + 40),
           0LL) )
    {
      *(_BYTE *)(v3 + 18) = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v6) = v1;
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          0xBu,
          0xEFu,
          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
          v6);
      }
      goto LABEL_9;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v6) = v1;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        0xBu,
        0xF0u,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        v6);
    }
LABEL_6:
    RootHub_WaitForResumeCompletion((_QWORD *)a1, v1, (int *)&v7);
    if ( v7 != -1 && (v7 & 0x200) != 0 && (v7 & 1) != 0 && (v7 & 2) != 0 && (v7 & 0x20000) == 0 )
    {
      v5 = (v7 >> 5) & 0xF;
      if ( v5 <= 2 || v5 == 8 )
      {
        RootHub_ForceU3((_QWORD *)a1, v1);
      }
    }
    goto LABEL_9;
  }
}
