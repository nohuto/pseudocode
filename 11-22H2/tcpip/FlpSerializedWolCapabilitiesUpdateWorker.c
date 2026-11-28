/*
 * XREFs of FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01BCCC0
 * Callers:
 *     <none>
 * Callees:
 *     FlpEnableWakeupCapabilities @ 0x1C008C540 (FlpEnableWakeupCapabilities.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C01564B4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpResetWolPatternEntries @ 0x1C01BC8F4 (FlpResetWolPatternEntries.c)
 */

void __fastcall FlpSerializedWolCapabilitiesUpdateWorker(char *Context, __int64 a2)
{
  char *v2; // rdi
  int *v3; // rsi
  _OWORD *v4; // r14
  int v6; // eax
  char v7; // bp
  __int64 v8; // [rsp+40h] [rbp-38h] BYREF
  int v9; // [rsp+48h] [rbp-30h]
  char v10; // [rsp+4Ch] [rbp-2Ch]
  __int16 v11; // [rsp+4Dh] [rbp-2Bh]
  char v12; // [rsp+4Fh] [rbp-29h]
  char *v13; // [rsp+50h] [rbp-28h]
  int v14; // [rsp+80h] [rbp+8h]

  v14 = 0;
  v2 = Context + 32;
  v3 = (int *)(Context + 952);
  v4 = *(_OWORD **)(a2 + 40);
  if ( (byte_1C0221742 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_WOL_CAPABILITIES_UPDATE,
      &MICROSOFT_TCPIP_PROVIDER,
      *v3,
      *(_WORD *)(*(_QWORD *)v2 + 92LL),
      0,
      0);
  *((_OWORD *)Context + 45) = *v4;
  *((_OWORD *)Context + 46) = v4[1];
  *((_OWORD *)Context + 47) = v4[2];
  *((_QWORD *)Context + 96) = *((_QWORD *)v4 + 6);
  *((_DWORD *)Context + 194) = *((_DWORD *)v4 + 14);
  v6 = FlpEnableWakeupCapabilities((__int64)Context, a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( (byte_1C0221742 & 4) != 0 )
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_FRAMING_WOL_CAPABILITIES_UPDATE,
        &MICROSOFT_TCPIP_PROVIDER,
        *v3,
        *(_WORD *)(*(_QWORD *)v2 + 92LL),
        1,
        v6);
    v7 = 0;
  }
  LOBYTE(v14) = 8;
  if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 10), 1u) )
  {
    v8 = *((_QWORD *)Context + 27);
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = Context + 992;
    v9 = v14;
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 216LL) + 8LL) + 24LL))(&v8);
    ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 10), 1u);
  }
  ExFreePoolWithTag(v4, 0);
  FlpResetWolPatternEntries((KSPIN_LOCK *)Context);
  if ( (byte_1C0221742 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_WOL_CAPABILITIES_UPDATE,
      &MICROSOFT_TCPIP_PROVIDER,
      *v3,
      *(_WORD *)(*(_QWORD *)v2 + 92LL),
      3,
      v7);
}
