/*
 * XREFs of ExpressPortObffDisable @ 0x1C002ADF4
 * Callers:
 *     PciDisconnectDevice @ 0x1C0007378 (PciDisconnectDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0002450 (WPP_RECORDER_SF_DD.c)
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ExpressPortObffDisable(int *a1)
{
  int v1; // edx
  int v3; // ecx
  int v4; // ecx
  __int64 v5; // rdx
  void (__fastcall *v6)(_QWORD, _QWORD); // rax
  __int64 v7; // rcx

  v1 = a1[452];
  if ( v1 )
  {
    v3 = *a1;
    if ( (!v3 || (v4 = v3 - 1) == 0 || v4 == 4) && v1 != 3 )
    {
      v5 = *((_QWORD *)a1 + 4);
      v6 = *(void (__fastcall **)(_QWORD, _QWORD))(v5 + 56);
      if ( v6 )
      {
        if ( !*(_DWORD *)(*((_QWORD *)a1 + 1) + 32LL) )
          v6(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 1024LL), 0LL);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_DD(
          *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 144LL) + 864LL),
          5u,
          4u,
          0xFu,
          (__int64)&WPP_b86bba52ac0b34c31442061fe7860a18_Traceguids,
          *(_DWORD *)(*((_QWORD *)a1 + 1) + 32LL) & 0x1F,
          (unsigned __int8)*(_DWORD *)(*((_QWORD *)a1 + 1) + 32LL) >> 5);
    }
    v7 = *((_QWORD *)a1 + 1);
    *((_WORD *)a1 + 23) &= 0x9FFFu;
    PciWriteDeviceConfig(v7, (unsigned __int8 *)a1 + 46, *(unsigned __int8 *)(v7 + 60) + 40, 2u);
  }
}
