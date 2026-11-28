/*
 * XREFs of PciDevice_QueryStop @ 0x1C006A760
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0002450 (WPP_RECORDER_SF_DDL.c)
 *     PciDeviceAllowChangeBootConfigAtRuntime @ 0x1C0002534 (PciDeviceAllowChangeBootConfigAtRuntime.c)
 *     PciCanDisableDevice @ 0x1C000D570 (PciCanDisableDevice.c)
 *     WPP_RECORDER_SF_DDDL @ 0x1C001C404 (WPP_RECORDER_SF_DDDL.c)
 *     WPP_RECORDER_SF_DDDdddd @ 0x1C001C514 (WPP_RECORDER_SF_DDDdddd.c)
 *     PciBeginStateTransition @ 0x1C00525F8 (PciBeginStateTransition.c)
 */

__int64 __fastcall PciDevice_QueryStop(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r10
  unsigned __int16 v6; // r9
  int v7; // edx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r10
  int v14; // edi
  __int64 v15; // r9
  int v16; // [rsp+20h] [rbp-48h]
  int v17; // [rsp+38h] [rbp-30h]

  if ( *(_DWORD *)(a3 + 16)
    || *(_DWORD *)(a3 + 12)
    || *(_DWORD *)(a3 + 20)
    || (v5 = *(_QWORD *)(a3 + 1408), (v5 & 4) != 0) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_DDDdddd(
        *(_QWORD *)(*(_QWORD *)(a3 + 144) + 864LL),
        (unsigned __int8)*(_DWORD *)(a3 + 32) >> 5,
        *(_DWORD *)(a3 + 32) & 0x1F,
        a4,
        v16);
    }
    return 2147483665LL;
  }
  else
  {
    if ( (v5 & 0x10) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        return 3221225488LL;
      }
      v6 = 11;
      goto LABEL_9;
    }
    if ( (*(_BYTE *)(a3 + 1432) & 1) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        return 3221225488LL;
      }
      v6 = 12;
      goto LABEL_9;
    }
    if ( (PciSystemWideHackFlags & 1) != 0 && (unsigned __int8)(*(_BYTE *)(a3 + 48) - 1) <= 1u )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        return 3221225488LL;
      }
      v6 = 13;
LABEL_9:
      v7 = *(_DWORD *)(a3 + 32);
      v8 = *(_QWORD *)(a3 + 144);
      v17 = (unsigned __int8)v7 >> 5;
      v9 = *(_DWORD *)(a3 + 28);
LABEL_29:
      WPP_RECORDER_SF_DDL(
        *(_QWORD *)(v8 + 864),
        3u,
        2u,
        v6,
        (__int64)&WPP_338c7673b79537bef1d1e5eee950c1e3_Traceguids,
        v9,
        v7 & 0x1F,
        v17);
      return 3221225488LL;
    }
    if ( (unsigned int)PciCanDisableDevice(a3) == 3 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        return 3221225488LL;
      }
      v6 = 14;
      goto LABEL_28;
    }
    if ( !PciDeviceAllowChangeBootConfigAtRuntime(v10) && (v12 & 0x400000000000LL) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        return 3221225488LL;
      }
      v6 = 15;
LABEL_28:
      v7 = *(_DWORD *)(a3 + 32);
      v8 = *(_QWORD *)(a3 + 144);
      v17 = (unsigned __int8)v7 >> 5;
      v9 = *(_DWORD *)(a3 + 28);
      goto LABEL_29;
    }
    v14 = PciBeginStateTransition(v11, 3);
    if ( v14 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        WPP_RECORDER_SF_DDDL(
          *(_QWORD *)(*(_QWORD *)(a3 + 144) + 864LL),
          (unsigned __int8)*(_DWORD *)(a3 + 32) >> 5,
          *(_DWORD *)(a3 + 32) & 0x1F,
          v15,
          v16);
      }
      return (unsigned int)v14;
    }
    if ( !*(_BYTE *)(a3 + 909) || *(_DWORD *)(a3 + 1092) >= KeQueryActiveProcessorCountEx(0xFFFFu) )
      return (unsigned int)v14;
    return 281LL;
  }
}
