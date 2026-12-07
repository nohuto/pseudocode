/*
 * XREFs of ExpressBridgeTriggerLinkRetrain
 * Callers:
 *     ExpressBridgeRetrainLink
 *     ExpressBridgeSetTargetLinkSpeed
 * Callees:
 *     ExpressBridgeStallForLinkRetrain
 *     ExpressBridgeWaitOnLinkRetrain
 *     Feature_PCI_Sept23__private_IsEnabledDeviceUsage
 *     PciReadSlotConfig
 *     PciWriteSlotConfig
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ExpressBridgeTriggerLinkRetrain(__int64 a1)
{
  __int16 v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  if ( ExpressBridgeWaitOnLinkRetrain(a1) )
  {
    if ( (unsigned int)Feature_PCI_Sept23__private_IsEnabledDeviceUsage()
      && _bittest64((const signed __int64 *)(**(_QWORD **)(a1 + 8) + 728LL), 0x29u) )
    {
      ExpressBridgeStallForLinkRetrain(a1);
    }
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v3,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2u);
    v3 |= 0x20u;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v3,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2u);
    if ( (unsigned int)Feature_PCI_Sept23__private_IsEnabledDeviceUsage()
      && _bittest64((const signed __int64 *)(**(_QWORD **)(a1 + 8) + 728LL), 0x29u) )
    {
      ExpressBridgeStallForLinkRetrain(a1);
    }
    return 0LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(**(_QWORD **)(a1 + 8) + 864LL),
        2u,
        6u,
        0xBu,
        (LPGUID)&WPP_cc9d41c9e0573dffef5a912e90fff4fe_Traceguids,
        a1);
    }
    return 3221225473LL;
  }
}
