/*
 * XREFs of FlpAddWolForTcpSyn @ 0x1C01B06D4
 * Callers:
 *     FlpEnableWakeup @ 0x1C01B1150 (FlpEnableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C01B14B4 (FlpHandlePowerSourceChangeForWol.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C00AF5BC (FlpNdisRequest.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C013FA08 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C01B09E0 (FlpCreateTcpSynWolPattern.c)
 */

__int64 __fastcall FlpAddWolForTcpSyn(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned __int16 v5; // bp
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  int v10; // ebx
  int v11; // ecx
  bool v12; // zf
  int v13; // ebx
  _DWORD *v14; // rax
  _DWORD *v15; // rdi
  int v16; // eax
  __int64 v18; // [rsp+40h] [rbp-28h] BYREF
  int v19; // [rsp+48h] [rbp-20h]
  int v20; // [rsp+4Ch] [rbp-1Ch]
  unsigned int v21; // [rsp+70h] [rbp+8h] BYREF
  PVOID P; // [rsp+80h] [rbp+18h] BYREF

  v3 = *(_QWORD *)(a1 + 32);
  P = 0LL;
  v21 = 0;
  v5 = *(_WORD *)(v3 + 92);
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) && (v9 = *(_DWORD *)(a1 + 1012), v9 != 14) && v9 != 9
    || (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v7, v6, v8) && *(_DWORD *)(a1 + 1012) == 9 && TcpipPowerSource )
  {
    v10 = -1073741823;
    goto LABEL_30;
  }
  v11 = *(_DWORD *)(a1 + 720);
  if ( v5 != 2 )
  {
    if ( (v11 & 8) != 0 )
      goto LABEL_18;
    goto LABEL_12;
  }
  if ( (v11 & 4) == 0 )
  {
LABEL_12:
    if ( (v11 & 1) == 0 )
    {
      v10 = -1073741637;
      goto LABEL_30;
    }
    if ( v5 == 2 )
      goto LABEL_15;
    if ( (v11 & 8) == 0 )
      goto LABEL_23;
LABEL_18:
    v12 = (*(_DWORD *)(a1 + 720) & 0x800) == 0;
    goto LABEL_19;
  }
LABEL_15:
  if ( (v11 & 4) == 0 )
    goto LABEL_23;
  v12 = (*(_DWORD *)(a1 + 720) & 0x200) == 0;
LABEL_19:
  if ( !v12 )
  {
    v20 = 0;
    v19 = 0;
    v13 = 196;
    v18 = 1LL;
    v14 = (_DWORD *)ExAllocatePool3(64LL, 196LL, 1735289926LL, &v18, 1);
    v15 = v14;
    if ( !v14 )
    {
      v10 = -1073741670;
LABEL_30:
      if ( (byte_1C021908E & 0x40) != 0 )
        McTemplateK0qqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_FRAMING_PATTERN_ADD_FAILURE,
          &MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(a1 + 944),
          *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
          v10,
          0);
      return (unsigned int)v10;
    }
    *v14 = 12845696;
    v14[2] = 50;
    v14[3] = (v5 != 2) + 3;
    goto LABEL_25;
  }
LABEL_23:
  v16 = FlpCreateTcpSynWolPattern(a1, v5, &v21, &P);
  v15 = P;
  v10 = v16;
  if ( v16 < 0 )
    goto LABEL_27;
  v13 = v21 + ((((unsigned __int64)v21 + 31) >> 3) & 0xFFFFFFFC) + 196;
LABEL_25:
  v10 = FlpNdisRequest(a1, 0, 1u, -50265846, (__int64)v15, v13, 0LL);
  if ( v10 >= 0 )
    *(_DWORD *)(a1 + 828) = v15[37];
LABEL_27:
  if ( v15 )
    ExFreePoolWithTag(v15, 0);
  if ( v10 < 0 )
    goto LABEL_30;
  return (unsigned int)v10;
}
