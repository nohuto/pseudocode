/*
 * XREFs of Endpoint_SM_ResetEndpoint
 * Callers:
 *     ESM_ResettingEndpoint
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Command_SendCommand
 *     memset
 */

void __fastcall Endpoint_SM_ResetEndpoint(__int64 a1)
{
  __int16 v2; // ax
  __int64 v3; // rbp
  __int64 v4; // rbx
  __int64 v5; // rsi
  int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // r9d
  _OWORD v9[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]

  memset(v9, 0, sizeof(v9));
  v10 = 0LL;
  if ( !WdfClientVersionHigherThanFramework )
  {
    v2 = 40;
LABEL_3:
    LOWORD(v9[0]) = v2;
    goto LABEL_4;
  }
  if ( (unsigned int)WdfStructureCount <= 0x33 )
  {
    v2 = -1;
    goto LABEL_3;
  }
  LOWORD(v9[0]) = *(_WORD *)(WdfStructures + 408);
LABEL_4:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 304),
    v9);
  v3 = *((_QWORD *)&v9[0] + 1);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(a1 + 304),
         off_14006EF00);
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 144LL);
  memset((void *)(v4 + 16), 0, 0x60uLL);
  v6 = *(_DWORD *)(v4 + 52);
  *(_QWORD *)(v4 + 56) = Endpoint_OnResetEndpointResetCompletion;
  *(_QWORD *)(v4 + 64) = v4;
  v7 = v6 & 0xFFFF03FF | 0x3800;
  *(_DWORD *)(v4 + 52) = v7;
  *(_DWORD *)(v4 + 52) = v7 ^ (v7 ^ (*(_DWORD *)(a1 + 160) << 16)) & 0x1F0000;
  LOBYTE(v7) = *(_BYTE *)(*(_QWORD *)(a1 + 16) + 143LL);
  *(_QWORD *)(v4 + 88) = 0LL;
  *(_DWORD *)(v4 + 96) = 0;
  *(_DWORD *)(v4 + 100) = 0;
  *(_QWORD *)(v4 + 104) = 0LL;
  *(_BYTE *)(v4 + 55) = v7;
  v8 = *(_DWORD *)(v4 + 52) | 0x200;
  if ( (*(_BYTE *)(v3 + 32) & 1) == 0 )
  {
    v8 = *(_DWORD *)(v4 + 52) & 0xFFFFFDFF;
  }
  *(_DWORD *)(v4 + 52) = v8;
  Command_SendCommand(v5, v4 + 16);
}
