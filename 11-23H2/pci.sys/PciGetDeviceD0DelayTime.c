/*
 * XREFs of PciGetDeviceD0DelayTime
 * Callers:
 *     PciDevice_RetireD0Irp
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PciBus_WaitTimeForBusSettle
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDd
 */

unsigned __int64 __fastcall PciGetDeviceD0DelayTime(__int64 a1, unsigned __int64 *a2)
{
  unsigned int v2; // ebx
  char v4; // si
  __int64 v6; // rcx
  unsigned __int64 result; // rax
  void (__fastcall *v8)(_QWORD, _BYTE **); // rax
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // [rsp+28h] [rbp-40h]
  __int64 v12; // [rsp+30h] [rbp-38h]
  __int64 v13; // [rsp+38h] [rbp-30h]
  _BYTE *v14; // [rsp+70h] [rbp+8h] BYREF

  v14 = 0LL;
  v2 = *(unsigned __int16 *)(a1 + 1280);
  v4 = 0;
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL);
  if ( v6 )
  {
    v8 = *(void (__fastcall **)(_QWORD, _BYTE **))(v6 + 1064);
    if ( v8 )
    {
      v8(*(_QWORD *)(v6 + 1024), &v14);
      if ( (*v14 & 2) != 0 )
      {
        v2 = 0;
        v4 = 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_DDD(
            *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
            4u,
            6u,
            0x36u,
            (LPGUID)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
            *(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL),
            *(_DWORD *)(a1 + 32) & 0x1F,
            (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
        }
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 1968) & 1) != 0 )
  {
    v9 = *(_DWORD *)(a1 + 1976);
    if ( v9 <= 0x64 )
    {
      if ( v4 )
      {
        v2 = *(_DWORD *)(a1 + 1976);
      }
      else if ( v9 < v2 )
      {
        v2 = *(_DWORD *)(a1 + 1976);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        v10 = *(_QWORD *)(a1 + 144);
        LODWORD(v13) = (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5;
        LODWORD(v12) = *(_DWORD *)(a1 + 32) & 0x1F;
        LODWORD(v11) = *(_DWORD *)(v10 + 292);
        WPP_RECORDER_SF_DDDd(
          *(PVOID *)(v10 + 864),
          4u,
          6u,
          0x37u,
          (LPGUID)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
          v11,
          v12,
          v13,
          v2);
      }
    }
  }
  result = PciBus_WaitTimeForBusSettle(*(_QWORD *)(a1 + 144), v2);
  *a2 = result;
  return result;
}
