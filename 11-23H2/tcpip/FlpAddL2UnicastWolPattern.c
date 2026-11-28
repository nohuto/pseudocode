/*
 * XREFs of FlpAddL2UnicastWolPattern @ 0x1C01BB8D0
 * Callers:
 *     FlpEnableWakeup @ 0x1C01BC948 (FlpEnableWakeup.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C00A9F20 (FlpNdisRequestUnderReference.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0156C34 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpInitializeWolPattern @ 0x1C01BCD40 (FlpInitializeWolPattern.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1C01BEBD4 (FlpUpdateWakeSlotStatisticWatermarks.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C01C2084 (FlpAddEthernetHeaderPatternAndMask.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01CC544 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

__int64 __fastcall FlpAddL2UnicastWolPattern(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _DWORD *a6)
{
  __int64 v6; // rax
  char v8; // r12
  __int64 v10; // r14
  int v11; // r15d
  int v12; // edi
  unsigned int v13; // r13d
  __int64 Pool3; // rax
  __int64 v15; // rsi
  int v16; // r9d
  __int64 v17; // xmm0_8
  _BYTE *v18; // rdi
  unsigned __int16 v19; // cx
  ULONG v20; // edx
  __int64 v21; // rdx
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v24[3]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+30h] BYREF

  v6 = *(_QWORD *)(a1 + 32);
  v25 = 0LL;
  v8 = a2;
  LODWORD(v10) = 0;
  v11 = *(unsigned __int16 *)(v6 + 92);
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3, a4) )
  {
    v12 = -1073741823;
    goto LABEL_16;
  }
  v24[1] = 0LL;
  v24[0] = 1LL;
  v13 = *(unsigned __int8 *)(a1 + 1000) + *((unsigned __int8 *)&unk_1C021D7D2 + 18 * (v11 & 1));
  Pool3 = ExAllocatePool3(64LL, v13 + (((v13 + 31) >> 3) & 0x1FFFFFFC) + 196, 1735289926LL, v24, 1);
  v15 = Pool3;
  if ( !Pool3 )
  {
    v12 = -1073741670;
LABEL_16:
    if ( (byte_1C022270E & 0x40) != 0 )
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_FRAMING_PATTERN_ADD_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a1 + 952),
        *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
        a5,
        v12);
    return (unsigned int)v12;
  }
  FlpInitializeWolPattern(Pool3, v13, &BitMapHeader, &v25);
  *(_WORD *)(v15 + 16) = 40;
  *(_OWORD *)(v15 + 18) = *(_OWORD *)a3;
  *(_OWORD *)(v15 + 34) = *(_OWORD *)(a3 + 16);
  v17 = *(_QWORD *)(a3 + 32);
  v18 = (_BYTE *)v25;
  *(_QWORD *)(v15 + 50) = v17;
  if ( !*(_DWORD *)(a1 + 232) )
  {
    v19 = 2048;
    if ( v11 != 2 )
      v19 = -31011;
    v10 = (unsigned int)FlpAddEthernetHeaderPatternAndMask(
                          0,
                          *(unsigned __int8 *)(a1 + 1000),
                          v19,
                          v16,
                          a1 + 1316,
                          &BitMapHeader,
                          (__int64)v18);
    v18 += v10;
    v25 = (__int64)v18;
  }
  if ( v11 == 2 )
  {
    *v18 = 69;
    RtlSetBits(&BitMapHeader, v10, 1u);
    v20 = v10 + 9;
    v18[9] = v8;
  }
  else
  {
    *(_DWORD *)v18 = 96;
    RtlSetBits(&BitMapHeader, v10, 1u);
    v20 = v10 + 6;
    v18[6] = v8;
  }
  RtlSetBits(&BitMapHeader, v20, 1u);
  *(_DWORD *)(v15 + 8) = 1;
  v12 = FlpNdisRequestUnderReference(a1, 0, 1u, -50265846, v15, v13 + (((v13 + 31) >> 3) & 0x1FFFFFFC) + 196, 0LL);
  if ( v12 < 0 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM("Failed to plumb down L2 Unicast Wake", v21);
    _InterlockedAdd((volatile signed __int32 *)(a1 + 916), 1u);
  }
  else
  {
    *a6 = *(_DWORD *)(v15 + 148);
    _InterlockedAdd((volatile signed __int32 *)(a1 + 920), 1u);
    FlpUpdateWakeSlotStatisticWatermarks(a1);
  }
  ExFreePoolWithTag((PVOID)v15, 0);
  if ( v12 < 0 )
    goto LABEL_16;
  return (unsigned int)v12;
}
