/*
 * XREFs of ExpressBridgeTriggerLinkRetrain @ 0x1C002187C
 * Callers:
 *     ExpressBridgeRetrainLink @ 0x1C002145C (ExpressBridgeRetrainLink.c)
 *     ExpressBridgeSetTargetLinkSpeed @ 0x1C00215EC (ExpressBridgeSetTargetLinkSpeed.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0002524 (WPP_RECORDER_SF_q.c)
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     ExpressBridgeStallForLinkRetrain @ 0x1C000D908 (ExpressBridgeStallForLinkRetrain.c)
 *     Feature_PCI_Sept23__private_IsEnabledDeviceUsage @ 0x1C000D9DC (Feature_PCI_Sept23__private_IsEnabledDeviceUsage.c)
 *     PciWriteSlotConfig @ 0x1C001AD04 (PciWriteSlotConfig.c)
 *     ExpressBridgeWaitOnLinkRetrain @ 0x1C00219B0 (ExpressBridgeWaitOnLinkRetrain.c)
 */

__int64 __fastcall ExpressBridgeTriggerLinkRetrain(__int64 a1)
{
  __int16 v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  if ( (unsigned __int8)ExpressBridgeWaitOnLinkRetrain() )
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
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_q(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 864LL),
        2u,
        6u,
        0xBu,
        (__int64)&WPP_cc9d41c9e0573dffef5a912e90fff4fe_Traceguids,
        a1);
    }
    return 3221225473LL;
  }
}
