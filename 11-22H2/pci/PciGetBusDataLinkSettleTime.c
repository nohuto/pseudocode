/*
 * XREFs of PciGetBusDataLinkSettleTime @ 0x1C0019E2C
 * Callers:
 *     PciBusWaitForDataLinkSettle @ 0x1C0017628 (PciBusWaitForDataLinkSettle.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_Dd @ 0x1C001A128 (WPP_RECORDER_SF_Dd_ea_1C001A128.c)
 */

void __fastcall PciGetBusDataLinkSettleTime(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ecx
  __int64 v6; // rax
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0LL;
  *a2 = 150000LL;
  v4 = *(_QWORD *)(a1 + 144);
  if ( v4 )
  {
    if ( *(_QWORD *)(v4 + 992) )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(v4 + 1000))(*(_QWORD *)(v4 + 1024), 1LL, a2);
      (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)(a1 + 144) + 1064LL))(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1024LL),
        &v7);
      if ( (*(_BYTE *)v7 & 2) != 0 )
      {
        v5 = *(_DWORD *)(v7 + 12);
        v6 = 1000 * v5;
        if ( v5 <= 0x96 && v6 < *a2 )
        {
          *a2 = v6;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          {
            WPP_RECORDER_SF_Dd(*(_QWORD *)(a1 + 864), 4, 6, 42);
          }
        }
      }
    }
  }
}
