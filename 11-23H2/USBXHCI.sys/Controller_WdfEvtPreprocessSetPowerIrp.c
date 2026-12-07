/*
 * XREFs of Controller_WdfEvtPreprocessSetPowerIrp
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Crashdump_ProcessSystemPowerAction
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_L
 */

__int64 __fastcall Controller_WdfEvtPreprocessSetPowerIrp(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rbx
  unsigned int v8; // ecx
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // [rsp+28h] [rbp-20h]

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C00653D8);
  v5 = *(_QWORD *)(a2 + 184);
  v6 = v4;
  v7 = *(_QWORD *)(v4 + 8);
  if ( *(_DWORD *)(v5 + 16) )
  {
    goto LABEL_15;
  }
  v8 = *(_DWORD *)(v5 + 8);
  switch ( (v8 >> 8) & 0xF )
  {
    case 1u:
      v9 = ((v8 & 0xF0000) == 327680) + 1;
LABEL_10:
      *(_DWORD *)(v7 + 420) = v9;
      break;
    case 2u:
    case 3u:
    case 4u:
      v9 = 4 - ((v8 & 0xF000) != 20480);
      goto LABEL_10;
    case 5u:
      *(_DWORD *)(v7 + 420) = 5;
      break;
    case 6u:
      v9 = ((v8 & 0xF000) != 20480) + 5;
      goto LABEL_10;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_L(
      *(PVOID *)(v6 + 16),
      4u,
      4u,
      0xD2u,
      (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
      *(_DWORD *)(v7 + 420));
  }
  v10 = *(_QWORD *)(v7 + 424);
  if ( v10 )
  {
    Crashdump_ProcessSystemPowerAction(v10, *(_DWORD *)(v7 + 420));
  }
LABEL_15:
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01023 + 272))(
          WdfDriverGlobals,
          a1,
          a2);
  v12 = v11;
  if ( v11 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v14) = v11;
    WPP_RECORDER_SF_d(*(PVOID *)(v6 + 16), 2u, 4u, 0xD3u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, v14);
  }
  return v12;
}
