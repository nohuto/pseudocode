/*
 * XREFs of FlpAddWolForTcpSyn @ 0x1C01BBEC8
 * Callers:
 *     FlpEnableWakeup @ 0x1C01BC948 (FlpEnableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C01BCCAC (FlpHandlePowerSourceChangeForWol.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C009FB68 (FlpNdisRequest.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0156C34 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C01BC1D8 (FlpCreateTcpSynWolPattern.c)
 */

__int64 __fastcall FlpAddWolForTcpSyn(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  unsigned __int16 v6; // bp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  int v12; // ebx
  int v13; // ecx
  bool v14; // zf
  int v15; // ebx
  _DWORD *v16; // rax
  _DWORD *v17; // rdi
  int v18; // eax
  __int64 v20; // [rsp+40h] [rbp-28h] BYREF
  int v21; // [rsp+48h] [rbp-20h]
  int v22; // [rsp+4Ch] [rbp-1Ch]
  unsigned int v23; // [rsp+70h] [rbp+8h] BYREF
  PVOID P; // [rsp+80h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(a1 + 32);
  P = 0LL;
  v23 = 0;
  v6 = *(_WORD *)(v4 + 92);
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3, a4)
    && (v11 = *(_DWORD *)(a1 + 1020), v11 != 14)
    && v11 != 9
    || (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v8, v7, v9, v10)
    && *(_DWORD *)(a1 + 1020) == 9
    && TcpipPowerSource )
  {
    v12 = -1073741823;
    goto LABEL_29;
  }
  v13 = *(_DWORD *)(a1 + 728);
  if ( v6 == 2 )
  {
    if ( (v13 & 4) != 0 )
      goto LABEL_10;
  }
  else if ( (v13 & 8) != 0 )
  {
LABEL_17:
    v14 = (v13 & 0x800) == 0;
    goto LABEL_18;
  }
  if ( (v13 & 1) == 0 )
  {
    v12 = -1073741637;
    goto LABEL_29;
  }
LABEL_10:
  if ( v6 != 2 )
  {
    if ( (v13 & 8) == 0 )
      goto LABEL_22;
    goto LABEL_17;
  }
  if ( (v13 & 4) == 0 )
    goto LABEL_22;
  v14 = (v13 & 0x200) == 0;
LABEL_18:
  if ( !v14 )
  {
    v22 = 0;
    v21 = 0;
    v15 = 196;
    v20 = 1LL;
    v16 = (_DWORD *)ExAllocatePool3(64LL, 196LL, 1735289926LL, &v20, 1);
    v17 = v16;
    if ( !v16 )
    {
      v12 = -1073741670;
LABEL_29:
      if ( (byte_1C022270E & 0x40) != 0 )
        McTemplateK0qqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_FRAMING_PATTERN_ADD_FAILURE,
          &MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(a1 + 952),
          *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
          v12,
          0);
      return (unsigned int)v12;
    }
    *v16 = 12845696;
    v16[2] = 50;
    v16[3] = (v6 != 2) + 3;
    goto LABEL_24;
  }
LABEL_22:
  v18 = FlpCreateTcpSynWolPattern(a1, v6, &v23, &P);
  v17 = P;
  v12 = v18;
  if ( v18 < 0 )
    goto LABEL_26;
  v15 = v23 + ((((unsigned __int64)v23 + 31) >> 3) & 0xFFFFFFFC) + 196;
LABEL_24:
  v12 = FlpNdisRequest(a1, 0, 1, -50265846, (__int64)v17, v15, 0LL);
  if ( v12 >= 0 )
    *(_DWORD *)(a1 + 836) = v17[37];
LABEL_26:
  if ( v17 )
    ExFreePoolWithTag(v17, 0);
  if ( v12 < 0 )
    goto LABEL_29;
  return (unsigned int)v12;
}
