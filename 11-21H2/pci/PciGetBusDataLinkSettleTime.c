/*
 * XREFs of PciGetBusDataLinkSettleTime @ 0x1C000E3D0
 * Callers:
 *     PciBusWaitForDataLinkSettle @ 0x1C000E2A8 (PciBusWaitForDataLinkSettle.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_Dd @ 0x1C001AD4C (WPP_RECORDER_SF_Dd_ea_1C001AD4C.c)
 */

void __fastcall PciGetBusDataLinkSettleTime(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  int v5; // edx
  unsigned int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v8 = 0LL;
  *a2 = 150000LL;
  v4 = *(_QWORD *)(a1 + 144);
  if ( v4 )
  {
    if ( *(_QWORD *)(v4 + 936) )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(v4 + 944))(*(_QWORD *)(v4 + 968), 1LL, a2);
      (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)(a1 + 144) + 1008LL))(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 968LL),
        &v8);
      if ( (*(_BYTE *)v8 & 2) != 0 )
      {
        v6 = *(_DWORD *)(v8 + 12);
        v7 = 1000 * v6;
        if ( v6 <= 0x96 && v7 < *a2 )
        {
          *a2 = v7;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          {
            LOBYTE(v5) = 4;
            WPP_RECORDER_SF_Dd(*(_QWORD *)(a1 + 864), v5, 6, 42);
          }
        }
      }
    }
  }
}
