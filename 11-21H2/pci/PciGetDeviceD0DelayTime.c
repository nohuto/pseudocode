/*
 * XREFs of PciGetDeviceD0DelayTime @ 0x1C000EAF4
 * Callers:
 *     PciDevice_RetireD0Irp @ 0x1C0009C5C (PciDevice_RetireD0Irp.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0002450 (WPP_RECORDER_SF_DDL.c)
 *     PciBus_WaitTimeForBusSettle @ 0x1C000962C (PciBus_WaitTimeForBusSettle.c)
 *     WPP_RECORDER_SF_DDDd @ 0x1C000E88C (WPP_RECORDER_SF_DDDd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 */

unsigned __int64 __fastcall PciGetDeviceD0DelayTime(__int64 a1, unsigned __int64 *a2)
{
  unsigned int v2; // ebx
  char v4; // si
  __int64 v6; // rcx
  void (__fastcall *v7)(_QWORD, _BYTE **); // rax
  unsigned int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  unsigned __int64 result; // rax
  __int64 v12; // [rsp+28h] [rbp-40h]
  __int64 v13; // [rsp+30h] [rbp-38h]
  __int64 v14; // [rsp+38h] [rbp-30h]
  _BYTE *v15; // [rsp+70h] [rbp+8h] BYREF

  v15 = 0LL;
  v2 = *(unsigned __int16 *)(a1 + 1280);
  v4 = 0;
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL);
  if ( v6 )
  {
    v7 = *(void (__fastcall **)(_QWORD, _BYTE **))(v6 + 1008);
    if ( v7 )
    {
      v7(*(_QWORD *)(v6 + 968), &v15);
      if ( (*v15 & 2) != 0 )
      {
        v2 = 0;
        v4 = 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          WPP_RECORDER_SF_DDL(
            *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
            4u,
            6u,
            0x31u,
            (__int64)&WPP_71b4463e060f3269ef4973471e8f01c8_Traceguids,
            *(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL),
            *(_DWORD *)(a1 + 32) & 0x1F,
            (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
        }
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 1960) & 1) != 0 )
  {
    v8 = *(_DWORD *)(a1 + 1968);
    if ( v8 <= 0x64 )
    {
      if ( v4 )
      {
        v2 = *(_DWORD *)(a1 + 1968);
      }
      else if ( v8 < v2 )
      {
        v2 = *(_DWORD *)(a1 + 1968);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        v9 = *(_QWORD *)(a1 + 144);
        v10 = *(_DWORD *)(a1 + 32);
        LODWORD(v14) = (unsigned __int8)v10 >> 5;
        LODWORD(v13) = v10 & 0x1F;
        LODWORD(v12) = *(_DWORD *)(v9 + 292);
        WPP_RECORDER_SF_DDDd(
          *(_QWORD *)(v9 + 864),
          4u,
          v10 & 0x1F,
          0x32u,
          (__int64)&WPP_71b4463e060f3269ef4973471e8f01c8_Traceguids,
          v12,
          v13,
          v14,
          v2);
      }
    }
  }
  result = PciBus_WaitTimeForBusSettle(*(_QWORD *)(a1 + 144), v2);
  *a2 = result;
  return result;
}
