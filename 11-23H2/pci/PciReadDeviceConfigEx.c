/*
 * XREFs of PciReadDeviceConfigEx @ 0x1C001AB6C
 * Callers:
 *     PciExternalReadDeviceConfig @ 0x1C001A8FC (PciExternalReadDeviceConfig.c)
 * Callees:
 *     Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage @ 0x1C000DCCC (Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E580 (memset.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C001AF48 (WPP_RECORDER_SF_DDDDDD_ea_1C001AF48.c)
 */

void *__fastcall PciReadDeviceConfigEx(__int64 a1, unsigned __int16 a2, void *a3, unsigned int a4, unsigned int Size)
{
  ULONG_PTR v7; // r14
  unsigned int v8; // ebx
  unsigned int v9; // r15d
  unsigned int v10; // ebx
  void *result; // rax

  v7 = a4;
  v8 = a2
     + ((*(_DWORD *)(a1 + 32) >> 5) & 7 | (8 * (*(_DWORD *)(a1 + 32) & 0x1F | (32 * *(unsigned __int16 *)(a1 + 28)))));
  v9 = (unsigned __int16)(v8 >> 8);
  v10 = (32 * (v8 & 7)) | ((unsigned __int8)v8 >> 3);
  if ( a4 + Size <= ((*(_DWORD *)(a1 + 1408) & 0x10000) != 0LL ? 4096 : 256) )
  {
    Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage();
    result = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 32LL))(
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
                       v9,
                       v10,
                       a3,
                       v7,
                       Size);
    if ( (_DWORD)result != Size )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v7, 1uLL);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_DDDDDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
        *(_DWORD *)(a1 + 32) & 0x1F,
        7,
        10,
        (__int64)&WPP_8a21e0c0bd3630e1efa1677f7c886ad8_Traceguids,
        *(_DWORD *)(a1 + 28),
        *(_DWORD *)(a1 + 32) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
        a4,
        Size,
        0);
    }
    return memset(a3, 255, Size);
  }
  return result;
}
