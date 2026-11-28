/*
 * XREFs of PciBusGetNextSlotNumber @ 0x1C0005900
 * Callers:
 *     PciScanBus @ 0x1C004D2F0 (PciScanBus.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C001681C (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C001AFD0 (WPP_RECORDER_SF_qDD.c)
 */

char __fastcall PciBusGetNextSlotNumber(__int64 a1, __int64 a2, char a3, unsigned int *a4)
{
  __int64 v6; // rsi
  int v8; // ebx
  unsigned int v9; // eax
  int v11; // eax
  int v12; // ebx
  int v13; // r9d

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
      24,
      (__int64)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
      v6,
      *a4 & 0x1F,
      (unsigned __int8)*a4 >> 5);
  }
  if ( a3 )
  {
    *a4 = 0;
    return 1;
  }
  if ( !v6 )
  {
    v8 = (*a4 >> 5) & 7;
    if ( !v8 )
      goto LABEL_11;
    v8 = ((_BYTE)v8 + 1) & 7;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
      || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      goto LABEL_11;
    }
    v13 = 26;
    goto LABEL_35;
  }
  v11 = *(_DWORD *)(v6 + 1408);
  if ( (v11 & 0x400000) != 0 )
  {
    v12 = *(_DWORD *)(*(_QWORD *)(v6 + 200) + 260LL);
    if ( v12 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
        && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(a2) = 5;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 864),
          a2,
          2,
          25,
          (__int64)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
          v12);
      }
      v9 = (unsigned __int8)v12 >> 3;
      v8 = v12 & 7;
      goto LABEL_13;
    }
    return 0;
  }
  v8 = (*a4 >> 5) & 7;
  if ( v8 || (*(_QWORD *)&v11 & 0x800000LL) != 0 || (*(_DWORD *)(v6 + 1432) & 0x100LL) != 0 )
  {
    v8 = ((_BYTE)v8 + 1) & 7;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
      || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
LABEL_11:
      if ( v8 )
      {
LABEL_12:
        v9 = *a4 & 0xFFFFFF1F;
LABEL_13:
        *a4 = (32 * v8) | v9;
        return 1;
      }
      goto LABEL_16;
    }
    v13 = 27;
LABEL_35:
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 864), a2, 2, v13, (__int64)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids, v8);
    goto LABEL_11;
  }
LABEL_16:
  if ( (*(_DWORD *)(a1 + 736) & 0x2000) == 0 && (*a4 & 0x1F) != 0x1F )
  {
    *a4 ^= ((unsigned __int8)((*(_BYTE *)a4 & 0x1F) + 1) ^ (unsigned __int8)*a4) & 0x1F;
    goto LABEL_12;
  }
  return 0;
}
