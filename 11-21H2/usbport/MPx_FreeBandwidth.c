/*
 * XREFs of MPx_FreeBandwidth @ 0x1C0012AF0
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x1C0012B54 (USBPORT_OpenEndpoint.c)
 *     USBPORT_CloseEndpoint @ 0x1C0013D78 (USBPORT_CloseEndpoint.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_FreeBandwidthUSB20 @ 0x1C0012948 (USBPORT_FreeBandwidthUSB20.c)
 *     MPf_UsbxFreeBandwidth @ 0x1C0026DD0 (MPf_UsbxFreeBandwidth.c)
 *     USBPORT_FreeBandwidthUSB11 @ 0x1C0027FE4 (USBPORT_FreeBandwidthUSB11.c)
 */

void __fastcall MPx_FreeBandwidth(__int64 a1, ULONG_PTR a2)
{
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int *v9; // rdi

  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 1096) + 60LL) & 0x418;
  if ( v4 && (v5 = v4 - 8) != 0 )
  {
    v6 = v5 - 8;
    if ( v6 )
    {
      v7 = v6 - 1008;
      if ( !v7 || (v8 = v7 - 8) == 0 || v8 == 8 )
      {
        v9 = *(int **)(a2 + 64);
        if ( v9 )
          USBPORT_AssertSig((ULONG_PTR)v9, *v9, 0x54546368u);
        MPf_UsbxFreeBandwidth(a1, a2, v9);
      }
    }
    else
    {
      USBPORT_FreeBandwidthUSB20(*(_QWORD *)(a1 + 16), a2);
    }
  }
  else if ( (*(_DWORD *)(a2 + 32) & 0x100) != 0 )
  {
    USBPORT_FreeBandwidthUSB11(*(_QWORD *)(a1 + 16));
  }
}
