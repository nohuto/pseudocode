/*
 * XREFs of PciWriteDeviceConfigEx @ 0x1C000C88C
 * Callers:
 *     PciExternalWriteDeviceConfig @ 0x1C000C6D4 (PciExternalWriteDeviceConfig.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C001B8B0 (WPP_RECORDER_SF_DDDDDD_ea_1C001B8B0.c)
 */

char __fastcall PciWriteDeviceConfigEx(__int64 a1, unsigned __int16 a2, __int64 a3, unsigned int a4, int a5)
{
  unsigned int v6; // eax
  ULONG_PTR v7; // rdi
  __int64 v9; // r8
  _UNKNOWN **v10; // rax

  v6 = a2
     + ((*(_DWORD *)(a1 + 32) >> 5) & 7 | (8 * (*(_DWORD *)(a1 + 32) & 0x1F | (32 * *(unsigned __int16 *)(a1 + 28)))));
  v7 = a4;
  v9 = (32
      * (((_BYTE)a2
        + ((*(_DWORD *)(a1 + 32) >> 5) & 7 | (unsigned __int8)(8
                                                             * (*(_BYTE *)(a1 + 32) & 0x1F | (32 * *(_WORD *)(a1 + 28)))))) & 7)) | (unsigned int)((unsigned __int8)v6 >> 3);
  if ( (int)v7 + a5 > (unsigned int)((*(_DWORD *)(a1 + 1408) & 0x10000) != 0LL ? 4096 : 256) )
  {
    v10 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
      if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        LOBYTE(v10) = WPP_RECORDER_SF_DDDDDD(
                        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
                        *(_DWORD *)(a1 + 32) & 0x1F,
                        v9,
                        12);
    }
  }
  else
  {
    LODWORD(v10) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                            + 40LL))(
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
                     (unsigned __int16)(v6 >> 8),
                     v9,
                     a3,
                     v7,
                     a5);
    if ( (_DWORD)v10 != a5 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v7, 0LL);
  }
  return (char)v10;
}
