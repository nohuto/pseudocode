/*
 * XREFs of PciGetBusDataLinkSettleTime
 * Callers:
 *     PciBusWaitForDataLinkSettle
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_Dd
 */

void __fastcall PciGetBusDataLinkSettleTime(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ecx
  __int64 v6; // rax
  int v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v8 = 0LL;
  *a2 = 150000LL;
  v4 = *(_QWORD *)(a1 + 144);
  if ( v4 )
  {
    if ( *(_QWORD *)(v4 + 992) )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(v4 + 1000))(*(_QWORD *)(v4 + 1024), 1LL, a2);
      (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)(a1 + 144) + 1064LL))(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1024LL),
        &v8);
      if ( (*(_BYTE *)v8 & 2) != 0 )
      {
        v5 = *(_DWORD *)(v8 + 12);
        v6 = 1000 * v5;
        if ( v5 <= 0x96 && v6 < *a2 )
        {
          *a2 = v6;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
          {
            WPP_RECORDER_SF_Dd(*(PVOID *)(a1 + 864), 4u, 6u, 0x2Au, v7);
          }
        }
      }
    }
  }
}
