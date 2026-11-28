/*
 * XREFs of PciBridgeInterface_AriForwardingEnable @ 0x1C00166E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0002450 (WPP_RECORDER_SF_DDL.c)
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 */

bool __fastcall PciBridgeInterface_AriForwardingEnable(__int64 a1, char a2)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  unsigned int v4; // ebx
  unsigned __int16 v5; // r9
  int v6; // eax

  v2 = *(_QWORD *)(a1 + 200);
  if ( a2 )
  {
    ++*(_DWORD *)(v2 + 268);
    v3 = *(_QWORD *)(a1 + 200);
    v4 = *(_DWORD *)(v3 + 268);
    if ( v4 > 1 )
    {
      if ( (*(_BYTE *)(v3 + 46) & 0x20) != 0
        || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        return 1;
      }
      v5 = 10;
      goto LABEL_17;
    }
    goto LABEL_18;
  }
  v6 = *(_DWORD *)(v2 + 268);
  if ( !v6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_DDL(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
        3u,
        2u,
        0xBu,
        (__int64)&WPP_61f0631c7ac03c759bf56ba9894109fa_Traceguids,
        *(_DWORD *)(a1 + 32) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
        *(_DWORD *)(*(_QWORD *)(a1 + 200) + 268LL));
    }
    return 0;
  }
  *(_DWORD *)(v2 + 268) = v6 - 1;
  v3 = *(_QWORD *)(a1 + 200);
  v4 = *(_DWORD *)(v3 + 268);
  if ( !v4 )
  {
LABEL_18:
    *(_WORD *)(v3 + 46) ^= (*(_WORD *)(v3 + 46) ^ (32 * v4)) & 0x20;
    PciWriteDeviceConfig(
      *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
      (unsigned __int8 *)(*(_QWORD *)(a1 + 200) + 46LL),
      *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL) + 60LL) + 40,
      2u);
    return v4 == 1;
  }
  if ( (*(_BYTE *)(v3 + 46) & 0x20) != 0
    || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    return 1;
  }
  v5 = 12;
LABEL_17:
  WPP_RECORDER_SF_DDL(
    *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
    3u,
    2u,
    v5,
    (__int64)&WPP_61f0631c7ac03c759bf56ba9894109fa_Traceguids,
    *(_DWORD *)(a1 + 32) & 0x1F,
    (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
    *(_DWORD *)(*(_QWORD *)(a1 + 200) + 268LL));
  return 1;
}
