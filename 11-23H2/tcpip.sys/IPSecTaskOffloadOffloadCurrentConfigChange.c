/*
 * XREFs of IPSecTaskOffloadOffloadCurrentConfigChange
 * Callers:
 *     IPSecNlClientTaskOffloadChangeIndication
 * Callees:
 *     IPSecDeRefItomIf
 *     IPSecSearchItomInterfaceOnLuid
 *     IPSecSetOffloadInterfaceParams
 *     IPSecTraceCapabilitiesV1
 *     IPSecTraceCapabilitiesV2
 *     WfpAcquireFastReadLock
 *     WfpReleaseFastWriteLock
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_
 *     WPP_SF_Dd
 */

void __fastcall IPSecTaskOffloadOffloadCurrentConfigChange(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rbp
  __int64 *v6; // rax
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  __int64 *v8; // rsi
  int v9; // r8d
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // r14d
  char v13; // al
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-58h]
  _LOCK_STATE_EX v17; // [rsp+80h] [rbp+8h] BYREF
  __int64 v18; // [rsp+90h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  *(_WORD *)&v17.OldIrql = 0;
  v17.Flags = 0;
  v5 = 0LL;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v17);
  v6 = IPSecSearchItomInterfaceOnLuid((__int64 *)(v2 + 16));
  v18 = (__int64)v6;
  v8 = v6;
  if ( !v6 )
  {
    v9 = -1073741275;
LABEL_10:
    WfpReportSysErrorAsNtStatus((__int64)v7, "IPSecTaskOffloadOffloadCurrentConfigChange", v9);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v17);
    return;
  }
  if ( a2[1] >= 2u )
  {
    v5 = (__int64)(a2 + 112);
    if ( RtlCompareMemory(a2 + 112, v6 + 9, 0x20uLL) == 32 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_1feba27a98613f47d9152b85286f1b23_Traceguids);
      }
      v9 = -1073741823;
      goto LABEL_10;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)v8 + 6);
  ++gIPSecIfdbEpoch;
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v17);
  v11 = *(_QWORD *)(a1 + 8);
  v12 = *(_DWORD *)(v11 + 8);
  if ( byte_1C021E94B )
  {
    LOBYTE(v10) = 1;
    v13 = 1;
  }
  else
  {
    LOBYTE(v10) = a2[108] & 4;
    v13 = a2[108] & 2;
  }
  v14 = v18;
  IPSecSetOffloadInterfaceParams(v10, *((_DWORD *)v8 + 28), (__int64)(a2 + 52), v5, v10, v13, 1, v11, v18);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
  {
    LODWORD(v16) = dword_1C021E644;
    WPP_SF_Dd(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_1feba27a98613f47d9152b85286f1b23_Traceguids, v12, v16);
  }
  IPSecTraceCapabilitiesV1(v14);
  IPSecTraceCapabilitiesV2(v14);
  IPSecDeRefItomIf(v15, (PVOID *)&v18);
}
