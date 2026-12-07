/*
 * XREFs of Endpoint_SM_SendStopEndpointCommand
 * Callers:
 *     ESM_StoppingEndpoint
 * Callees:
 *     Command_SendCommand
 *     memset
 *     WPP_RECORDER_SF_dd
 */

char __fastcall Endpoint_SM_SendStopEndpointCommand(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  int v4; // edx
  unsigned int v5; // edx
  int v6; // ecx
  char v8[4]; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+30h] [rbp-18h]

  v1 = a1 + 160;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 144LL);
  memset((void *)(a1 + 160), 0, 0x60uLL);
  v4 = *(_DWORD *)(v1 + 36);
  *(_QWORD *)(v1 + 40) = Endpoint_OnCancelStopCompletion;
  v5 = v4 & 0xFFFF03FF | 0x3C00;
  *(_QWORD *)(v1 + 48) = a1;
  *(_DWORD *)(v1 + 36) = v5;
  *(_DWORD *)(v1 + 36) = v5 ^ (v5 ^ (*(_DWORD *)(a1 + 144) << 16)) & 0x1F0000;
  v6 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 16) + 135LL);
  *(_QWORD *)(v1 + 72) = 0LL;
  *(_QWORD *)(v1 + 80) = 0LL;
  *(_QWORD *)(v1 + 88) = 0LL;
  *(_BYTE *)(v1 + 39) = v6;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = *(_WORD *)(v1 + 38) & 0x1F;
    *(_DWORD *)v8 = v6;
    WPP_RECORDER_SF_dd(
      *(PVOID *)(a1 + 80),
      4u,
      0xDu,
      0x74u,
      (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
      *(_DWORD *)v8,
      v9);
  }
  return Command_SendCommand(v3, v1);
}
