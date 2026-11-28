/*
 * XREFs of PciReadDeviceConfigEx @ 0x1C001B628
 * Callers:
 *     PciExternalReadDeviceConfig @ 0x1C001B450 (PciExternalReadDeviceConfig.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C001B8B0 (WPP_RECORDER_SF_DDDDDD_ea_1C001B8B0.c)
 */

void *__fastcall PciReadDeviceConfigEx(__int64 a1, unsigned __int16 a2, void *a3, unsigned int a4, unsigned int Size)
{
  ULONG_PTR v7; // rsi
  unsigned int v8; // r8d
  int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // r8
  void *result; // rax

  v7 = a4;
  v8 = a2
     + ((*(_DWORD *)(a1 + 32) >> 5) & 7 | (8 * (*(_DWORD *)(a1 + 32) & 0x1F | (32 * *(unsigned __int16 *)(a1 + 28)))));
  v9 = ((_BYTE)a2
      + ((*(_DWORD *)(a1 + 32) >> 5) & 7 | (unsigned __int8)(8
                                                           * (*(_BYTE *)(a1 + 32) & 0x1F | (32 * *(_WORD *)(a1 + 28)))))) & 7;
  v10 = (unsigned __int16)(v8 >> 8);
  v11 = (32 * v9) | (unsigned int)((unsigned __int8)v8 >> 3);
  if ( a4 + Size <= ((*(_DWORD *)(a1 + 1408) & 0x10000) != 0LL ? 4096 : 256) )
  {
    result = (void *)(*(__int64 (__fastcall **)(_QWORD, __int64, __int64, void *, unsigned int, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 32LL))(
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
                       v10,
                       v11,
                       a3,
                       a4,
                       Size);
    if ( (_DWORD)result != Size )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v7, 1uLL);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), *(_DWORD *)(a1 + 32) & 0x1F, v11, 10);
    }
    return memset(a3, 255, Size);
  }
  return result;
}
