/*
 * XREFs of PciBusGetNextSlotNumber @ 0x1C0004000
 * Callers:
 *     PciScanBus @ 0x1C0050DF0 (PciScanBus.c)
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x1C001AA8C (WPP_RECORDER_SF_D_ea_1C001AA8C.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C001B9FC (WPP_RECORDER_SF_qDD.c)
 */

char __fastcall PciBusGetNextSlotNumber(__int64 a1, __int64 a2, char a3, unsigned int *a4)
{
  __int64 v6; // rsi
  int v8; // ebx
  unsigned int v9; // eax
  int v11; // ebx
  int v12; // r9d

  v6 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_qDD(
      *(_QWORD *)(a1 + 864),
      a2,
      2,
      22,
      (__int64)&WPP_67e5ac80d38b37f69afec7fbab8bda39_Traceguids,
      v6,
      *a4 & 0x1F,
      (unsigned __int8)*a4 >> 5);
  }
  if ( a3 )
  {
    *a4 = 0;
    return 1;
  }
  if ( !v6 || (*(_DWORD *)(v6 + 1408) & 0x400000LL) == 0 )
  {
    v8 = (*a4 >> 5) & 7;
    if ( v6 )
    {
      if ( !v8 && (*(_DWORD *)(v6 + 1408) & 0x800000LL) == 0 && (*(_DWORD *)(v6 + 1432) & 0x100LL) == 0 )
        goto LABEL_9;
      v8 = ((_BYTE)v8 + 1) & 7;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
        || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        goto LABEL_18;
      }
      v12 = 25;
    }
    else
    {
      if ( !v8 )
      {
LABEL_9:
        if ( (*(_DWORD *)(a1 + 736) & 0x2000) != 0 || (*a4 & 0x1F) == 0x1F )
          return 0;
        *a4 ^= ((unsigned __int8)((*(_BYTE *)a4 & 0x1F) + 1) ^ (unsigned __int8)*a4) & 0x1F;
LABEL_12:
        v9 = *a4 & 0xFFFFFF1F;
LABEL_13:
        *a4 = (32 * v8) | v9;
        return 1;
      }
      v8 = ((_BYTE)v8 + 1) & 7;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
        || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
LABEL_18:
        if ( v8 )
          goto LABEL_12;
        goto LABEL_9;
      }
      v12 = 24;
    }
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_D(*(_QWORD *)(a1 + 864), a2, 2, v12, (__int64)&WPP_67e5ac80d38b37f69afec7fbab8bda39_Traceguids, v8);
    goto LABEL_18;
  }
  v11 = *(_DWORD *)(*(_QWORD *)(v6 + 200) + 260LL);
  if ( v11 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
      && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(a2) = 5;
      WPP_RECORDER_SF_D(
        *(_QWORD *)(a1 + 864),
        a2,
        2,
        23,
        (__int64)&WPP_67e5ac80d38b37f69afec7fbab8bda39_Traceguids,
        v11);
    }
    v9 = (unsigned __int8)v11 >> 3;
    v8 = v11 & 7;
    goto LABEL_13;
  }
  return 0;
}
