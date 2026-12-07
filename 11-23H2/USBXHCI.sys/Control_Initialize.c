/*
 * XREFs of Control_Initialize
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_DDd
 */

__int64 __fastcall Control_Initialize(__int64 a1)
{
  __int64 v1; // rbx
  bool v3; // al
  unsigned __int64 v4; // rax
  int v5; // eax
  int v6; // esi
  unsigned __int64 v7; // rax
  USHORT v9; // r9
  int v10; // r8d
  char v11[4]; // [rsp+30h] [rbp-41h]
  char v12[4]; // [rsp+38h] [rbp-39h]
  char v13[4]; // [rsp+40h] [rbp-31h]
  __int128 v14; // [rsp+48h] [rbp-29h] BYREF
  __int64 v15; // [rsp+58h] [rbp-19h]
  __int64 v16; // [rsp+60h] [rbp-11h]
  __int128 v17; // [rsp+68h] [rbp-9h]
  __int64 v18; // [rsp+78h] [rbp+7h]
  _QWORD v19[3]; // [rsp+80h] [rbp+Fh] BYREF
  _QWORD v20[2]; // [rsp+98h] [rbp+27h] BYREF
  __int128 v21; // [rsp+A8h] [rbp+37h]
  __int64 v22; // [rsp+B8h] [rbp+47h]

  v1 = a1 + 56;
  DWORD1(v14) = 0;
  HIDWORD(v19[0]) = 0;
  HIDWORD(v20[0]) = 0;
  *(_QWORD *)(a1 + 368) = a1 + 360;
  *(_QWORD *)(a1 + 360) = a1 + 360;
  v3 = (*(_QWORD *)(*(_QWORD *)(a1 + 40) + 336LL) & 0x20000LL) == 0 && (*(_WORD *)(*(_QWORD *)v1 + 100LL) & 0x7FFu) >= 8;
  *(_BYTE *)(a1 + 320) = v3;
  v22 = 0LL;
  v21 = 0LL;
  LODWORD(v21) = 0;
  DWORD2(v21) = 0;
  v20[0] = 0LL;
  v20[1] = Control_WdfEvtTimerForTransferTimeout;
  v18 = 0LL;
  v4 = *(_QWORD *)(a1 + 72);
  v15 = 0LL;
  LODWORD(v20[0]) = 40;
  v17 = v4;
  v14 = 0LL;
  BYTE4(v21) = 1;
  LODWORD(v14) = 56;
  v16 = 0x100000001LL;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int128 *, __int64))(WdfFunctions_01023 + 2544))(
         WdfDriverGlobals,
         v20,
         &v14,
         a1 + 336);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 10;
      *(_DWORD *)v13 = v5;
      v10 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL);
LABEL_12:
      *(_DWORD *)v12 = *(_DWORD *)(*(_QWORD *)v1 + 144LL);
      *(_DWORD *)v11 = v10;
      WPP_RECORDER_SF_DDd(
        *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
        2u,
        0xEu,
        v9,
        (LPGUID)&WPP_1132998d7a983e6252cacd8244985166_Traceguids,
        *(_DWORD *)v11,
        *(_DWORD *)v12,
        *(_DWORD *)v13);
    }
  }
  else
  {
    v19[2] = 1LL;
    v19[0] = 24LL;
    v19[1] = Control_WdfDpcForCanceledOnQueueTransferCompletion;
    v18 = 0LL;
    v7 = *(_QWORD *)(a1 + 72);
    v15 = 0LL;
    v16 = 0x100000001LL;
    v17 = v7;
    v14 = 0LL;
    LODWORD(v14) = 56;
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int128 *, __int64))(WdfFunctions_01023 + 888))(
           WdfDriverGlobals,
           v19,
           &v14,
           a1 + 328);
    if ( v6 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 11;
      *(_DWORD *)v13 = v6;
      v10 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL);
      goto LABEL_12;
    }
  }
  return (unsigned int)v6;
}
