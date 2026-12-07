/*
 * XREFs of PciBusGetNextSlotNumber
 * Callers:
 *     PciScanBus
 * Callees:
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qDD
 */

char __fastcall PciBusGetNextSlotNumber(__int64 a1, __int64 a2, char a3, unsigned int *a4)
{
  int v8; // ebx
  unsigned int v9; // eax
  int v11; // eax
  int v12; // ebx
  USHORT v13; // r9
  char v14[8]; // [rsp+28h] [rbp-30h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing[0]
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_qDD(
      *(PVOID *)(a1 + 864),
      5u,
      2u,
      0x18u,
      (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
      a2,
      *a4 & 0x1F,
      (unsigned __int8)*a4 >> 5);
  }
  if ( a3 )
  {
    *a4 = 0;
    return 1;
  }
  if ( !a2 )
  {
    v8 = (*a4 >> 5) & 7;
    if ( !v8 )
    {
      goto LABEL_11;
    }
    v8 = ((_BYTE)v8 + 1) & 7;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || PciSkipWppTracing[0]
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      goto LABEL_11;
    }
    v13 = 26;
    goto LABEL_35;
  }
  v11 = *(_DWORD *)(a2 + 1408);
  if ( (v11 & 0x400000) != 0 )
  {
    v12 = *(_DWORD *)(*(_QWORD *)(a2 + 200) + 260LL);
    if ( v12 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !PciSkipWppTracing[0]
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        *(_DWORD *)v14 = *(_DWORD *)(*(_QWORD *)(a2 + 200) + 260LL);
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1 + 864),
          5u,
          2u,
          0x19u,
          (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
          *(_QWORD *)v14);
      }
      v9 = (unsigned __int8)v12 >> 3;
      v8 = v12 & 7;
      goto LABEL_13;
    }
    return 0;
  }
  v8 = (*a4 >> 5) & 7;
  if ( v8 || (*(_QWORD *)&v11 & 0x800000LL) != 0 || (*(_DWORD *)(a2 + 1432) & 0x100LL) != 0 )
  {
    v8 = ((_BYTE)v8 + 1) & 7;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || PciSkipWppTracing[0]
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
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
    *(_DWORD *)v14 = v8;
    WPP_RECORDER_SF_d(
      *(PVOID *)(a1 + 864),
      5u,
      2u,
      v13,
      (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
      *(_QWORD *)v14);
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
