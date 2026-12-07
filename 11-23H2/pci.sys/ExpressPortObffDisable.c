/*
 * XREFs of ExpressPortObffDisable
 * Callers:
 *     PciDisconnectDevice
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DD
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
        {
          v6(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 1024LL), 0LL);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_DD(
          *(PVOID *)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 144LL) + 864LL),
          5u,
          4u,
          0xFu,
          (LPGUID)&WPP_b86bba52ac0b34c31442061fe7860a18_Traceguids,
          *(_DWORD *)(*((_QWORD *)a1 + 1) + 32LL) & 0x1F,
          (unsigned __int8)*(_DWORD *)(*((_QWORD *)a1 + 1) + 32LL) >> 5);
      }
    }
    v7 = *((_QWORD *)a1 + 1);
    *((_WORD *)a1 + 23) &= 0x9FFFu;
    PciWriteDeviceConfig(v7, (unsigned __int8 *)a1 + 46, *(unsigned __int8 *)(v7 + 60) + 40, 2u);
  }
}
