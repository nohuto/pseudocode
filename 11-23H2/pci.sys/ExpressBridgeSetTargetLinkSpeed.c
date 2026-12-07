/*
 * XREFs of ExpressBridgeSetTargetLinkSpeed
 * Callers:
 *     PciThermalInterfacePassiveCoolingCallback
 * Callees:
 *     ExpressBridgeLinkSpeedTargetMatchesCurrent
 *     ExpressBridgeTriggerLinkRetrain
 *     PciReadSlotConfig
 *     PciWriteSlotConfig
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall ExpressBridgeSetTargetLinkSpeed(__int64 a1, unsigned int a2)
{
  int v5; // eax
  _IO_REMOVE_LOCK *v6; // r15
  KIRQL v7; // di
  int v8; // ebx

  if ( (*(_BYTE *)(a1 + 80) & 0xFu) < 2 )
  {
    return 3221225659LL;
  }
  v5 = *(_DWORD *)(a1 + 1784);
  if ( !_bittest(&v5, a2) )
  {
    return 3221225712LL;
  }
  if ( ExpressBridgeLinkSpeedTargetMatchesCurrent(a1, a2) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_qD(
        *(PVOID *)(**(_QWORD **)(a1 + 8) + 864LL),
        3u,
        6u,
        0xCu,
        (LPGUID)&WPP_cc9d41c9e0573dffef5a912e90fff4fe_Traceguids,
        a1,
        a2);
    }
    return 0LL;
  }
  else
  {
    v6 = **(_IO_REMOVE_LOCK ***)(a1 + 8);
    if ( IoAcquireRemoveLockEx(v6 + 1, 0LL, File, 1u, 0x20u) >= 0 )
    {
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1752));
      PciReadSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (unsigned __int8 *)(a1 + 1746),
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 48,
        2u);
      *(_WORD *)(a1 + 1746) ^= (*(_WORD *)(a1 + 1746) ^ (a2 + 1)) & 0xF;
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (unsigned __int8 *)(a1 + 1746),
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 48,
        2u);
      v8 = ExpressBridgeTriggerLinkRetrain(a1);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1752), v7);
      IoReleaseRemoveLockEx(v6 + 1, 0LL, 0x20u);
      if ( v8 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_qD(
            *(PVOID *)(**(_QWORD **)(a1 + 8) + 864LL),
            3u,
            6u,
            0xEu,
            (LPGUID)&WPP_cc9d41c9e0573dffef5a912e90fff4fe_Traceguids,
            a1,
            a2);
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_qD(
            *(PVOID *)(**(_QWORD **)(a1 + 8) + 864LL),
            3u,
            6u,
            0xDu,
            (LPGUID)&WPP_cc9d41c9e0573dffef5a912e90fff4fe_Traceguids,
            a1,
            a2);
        }
        PciReadSlotConfig(
          *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
          (unsigned __int8 *)(a1 + 1744),
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 18,
          2u);
      }
      return (unsigned int)v8;
    }
    else
    {
      return 3221225558LL;
    }
  }
}
