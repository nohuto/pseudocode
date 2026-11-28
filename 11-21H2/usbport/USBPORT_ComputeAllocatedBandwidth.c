/*
 * XREFs of USBPORT_ComputeAllocatedBandwidth @ 0x1C0027B94
 * Callers:
 *     USBPORTBUSIF_UsbdBusQueryBusInformation @ 0x1C002EFE0 (USBPORTBUSIF_UsbdBusQueryBusInformation.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 *     USBPORT_ComputeAllocatedTtBandwidth @ 0x1C0027D28 (USBPORT_ComputeAllocatedTtBandwidth.c)
 *     USBPORT_BusContextReleaseTt @ 0x1C002F590 (USBPORT_BusContextReleaseTt.c)
 *     USBPORT_TtFromBusContext @ 0x1C003066C (USBPORT_TtFromBusContext.c)
 */

__int64 __fastcall USBPORT_ComputeAllocatedBandwidth(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  unsigned int v5; // ebx
  unsigned int v6; // esi
  ULONG_PTR v7; // r14
  unsigned int v8; // r14d
  __int64 v9; // r15
  unsigned int v10; // r12d
  __int64 v11; // r13
  int v12; // eax
  unsigned int v13; // eax
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(_QWORD, _QWORD, _QWORD, _QWORD); // r10
  int v16; // ecx
  __int64 v17; // rbp
  _DWORD *v18; // rdi
  unsigned int v19; // eax
  ULONG_PTR BugCheckParameter2; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = 0;
  if ( (*(_DWORD *)(v2 + 1320) & 0x10) != 0 )
  {
    BugCheckParameter2 = 0LL;
    v6 = 0;
    if ( (USBPORT_TtFromBusContext(a1, a2, &BugCheckParameter2) & 0xC0000000) != 0xC0000000 )
    {
      v7 = BugCheckParameter2;
      if ( BugCheckParameter2 )
      {
        USBPORT_AssertSig(BugCheckParameter2, *(_DWORD *)BugCheckParameter2, 0x54546368u);
        v5 = 8 * USBPORT_ComputeAllocatedTtBandwidth(a1, v7);
        USBPORT_BusContextReleaseTt(a1, a2, v7);
      }
      else
      {
        v8 = 0;
        v9 = 0LL;
        do
        {
          v10 = 0;
          v11 = 0LL;
          do
          {
            v12 = *(_DWORD *)(v2 + 1320);
            if ( (v12 & 0x10) != 0 )
            {
              if ( (v12 & 0x400) != 0 )
              {
                v14 = *(_QWORD *)(v2 + 1096);
                v13 = 0;
                if ( *(_DWORD *)(v14 + 32) >= 0x12Cu )
                {
                  v15 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v14 + 808);
                  if ( v15 )
                    v13 = v15(*(_QWORD *)(v2 + 1088), *(_QWORD *)(v2 + 5264), v8, v10);
                }
              }
              else
              {
                v13 = *(_DWORD *)(*(_QWORD *)(v2 + 5264) + 4 * (v9 + v11) + 8);
              }
            }
            else
            {
              v13 = 0;
            }
            if ( v13 <= v6 )
              v13 = v6;
            ++v10;
            ++v11;
            v6 = v13;
          }
          while ( v10 < 8 );
          ++v8;
          v9 += 8LL;
        }
        while ( v8 < 0x20 );
        return v13 << 6;
      }
    }
  }
  else
  {
    v16 = *(_DWORD *)(v2 + 1160);
    v17 = 32LL;
    v18 = (_DWORD *)(v2 + 1164);
    do
    {
      v19 = v16 - *v18++;
      if ( v19 <= v5 )
        v19 = v5;
      v5 = v19;
      --v17;
    }
    while ( v17 );
  }
  return v5;
}
