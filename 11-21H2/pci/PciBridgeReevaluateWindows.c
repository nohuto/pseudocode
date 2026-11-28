/*
 * XREFs of PciBridgeReevaluateWindows @ 0x1C0068B08
 * Callers:
 *     PciProcessBus @ 0x1C0056378 (PciProcessBus.c)
 * Callees:
 *     <none>
 */

void __fastcall PciBridgeReevaluateWindows(__int64 a1)
{
  char v1; // al

  v1 = 0;
  if ( *(_BYTE *)(a1 + 240) )
  {
    *(_BYTE *)(a1 + 240) = 0;
    v1 = 1;
    *(_QWORD *)(a1 + 248) = 4096LL;
    *(_QWORD *)(a1 + 256) = 4096LL;
  }
  if ( *(_BYTE *)(a1 + 400) )
  {
    *(_BYTE *)(a1 + 400) = 0;
    v1 = 1;
    *(_QWORD *)(a1 + 408) = 4096LL;
    *(_QWORD *)(a1 + 416) = 4096LL;
  }
  if ( *(_BYTE *)(a1 + 176) )
  {
    *(_BYTE *)(a1 + 176) = 0;
    v1 = 1;
    *(_QWORD *)(a1 + 184) = 0x100000LL;
    *(_QWORD *)(a1 + 192) = 0x100000LL;
  }
  if ( *(_BYTE *)(a1 + 336) )
  {
    *(_BYTE *)(a1 + 336) = 0;
    v1 = 1;
    *(_QWORD *)(a1 + 344) = 0x100000LL;
    *(_QWORD *)(a1 + 352) = 0x100000LL;
  }
  if ( *(_BYTE *)(a1 + 208) )
  {
    *(_BYTE *)(a1 + 208) = 0;
    v1 = 1;
    *(_QWORD *)(a1 + 216) = 0x100000LL;
    *(_QWORD *)(a1 + 224) = 0x100000LL;
  }
  if ( *(_BYTE *)(a1 + 368) )
  {
    *(_BYTE *)(a1 + 368) = 0;
    *(_QWORD *)(a1 + 376) = 0x100000LL;
    *(_QWORD *)(a1 + 384) = 0x100000LL;
  }
  else if ( !v1 )
  {
    return;
  }
  _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)a1 + 728LL), 0x100000uLL);
  IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(*(_QWORD *)a1 + 280LL));
}
