/*
 * XREFs of FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01B2350
 * Callers:
 *     <none>
 * Callees:
 *     FlpEnableWakeupCapabilities @ 0x1C00A4268 (FlpEnableWakeupCapabilities.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C013FA08 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpResetWolPatternEntries @ 0x1C01B1FC4 (FlpResetWolPatternEntries.c)
 */

void __fastcall FlpSerializedWolCapabilitiesUpdateWorker(char *Context, __int64 a2)
{
  _OWORD *v3; // rdi
  int v4; // eax
  char v5; // si
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h]
  char v8; // [rsp+4Ch] [rbp-1Ch]
  __int16 v9; // [rsp+4Dh] [rbp-1Bh]
  char v10; // [rsp+4Fh] [rbp-19h]
  char *v11; // [rsp+50h] [rbp-18h]
  int v12; // [rsp+70h] [rbp+8h]

  v12 = 0;
  v3 = *(_OWORD **)(a2 + 40);
  if ( (byte_1C0219082 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_WOL_CAPABILITIES_UPDATE,
      &MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)Context + 236),
      *(_WORD *)(*((_QWORD *)Context + 4) + 92LL),
      0,
      0);
  *(_OWORD *)(Context + 712) = *v3;
  *(_OWORD *)(Context + 728) = v3[1];
  *(_OWORD *)(Context + 744) = v3[2];
  *((_QWORD *)Context + 95) = *((_QWORD *)v3 + 6);
  *((_DWORD *)Context + 192) = *((_DWORD *)v3 + 14);
  v4 = FlpEnableWakeupCapabilities((__int64)Context);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( (byte_1C0219082 & 4) != 0 )
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_FRAMING_WOL_CAPABILITIES_UPDATE,
        &MICROSOFT_TCPIP_PROVIDER,
        *((_DWORD *)Context + 236),
        *(_WORD *)(*((_QWORD *)Context + 4) + 92LL),
        1,
        v4);
    v5 = 0;
  }
  LOBYTE(v12) = 8;
  if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
  {
    v6 = *((_QWORD *)Context + 26);
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = Context + 984;
    v7 = v12;
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL) + 8LL) + 24LL))(&v6);
    ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
  }
  ExFreePoolWithTag(v3, 0);
  FlpResetWolPatternEntries((KSPIN_LOCK *)Context);
  if ( (byte_1C0219082 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_WOL_CAPABILITIES_UPDATE,
      &MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)Context + 236),
      *(_WORD *)(*((_QWORD *)Context + 4) + 92LL),
      3,
      v5);
}
