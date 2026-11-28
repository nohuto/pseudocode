/*
 * XREFs of PciWriteDeviceConfigEx @ 0x1C00013C8
 * Callers:
 *     PciExternalWriteDeviceConfig @ 0x1C0001194 (PciExternalWriteDeviceConfig.c)
 * Callees:
 *     Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage @ 0x1C000DCCC (Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C001AF48 (WPP_RECORDER_SF_DDDDDD_ea_1C001AF48.c)
 */

char __fastcall PciWriteDeviceConfigEx(__int64 a1, unsigned __int16 a2, __int64 a3, unsigned int a4, int a5)
{
  ULONG_PTR v7; // rsi
  unsigned int v8; // ebx
  unsigned int v9; // r15d
  unsigned int v10; // ebx
  _UNKNOWN **v11; // rax

  v7 = a4;
  v8 = a2
     + ((*(_DWORD *)(a1 + 32) >> 5) & 7 | (8 * (*(_DWORD *)(a1 + 32) & 0x1F | (32 * *(unsigned __int16 *)(a1 + 28)))));
  v9 = (unsigned __int16)(v8 >> 8);
  v10 = (32 * (v8 & 7)) | ((unsigned __int8)v8 >> 3);
  if ( a4 + a5 <= ((*(_DWORD *)(a1 + 1408) & 0x10000) != 0LL ? 4096 : 256) )
  {
    Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage();
    LODWORD(v11) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                           + 40LL))(
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
                     v9,
                     v10,
                     a3,
                     v7,
                     a5);
    if ( (_DWORD)v11 != a5 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v7, 0LL);
  }
  else
  {
    v11 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
      if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        LOBYTE(v11) = WPP_RECORDER_SF_DDDDDD(
                        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
                        *(_DWORD *)(a1 + 32) & 0x1F,
                        7,
                        14,
                        (__int64)&WPP_8a21e0c0bd3630e1efa1677f7c886ad8_Traceguids,
                        *(_DWORD *)(a1 + 28),
                        *(_DWORD *)(a1 + 32) & 0x1F,
                        (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
                        a4,
                        a5,
                        0);
    }
  }
  return (char)v11;
}
