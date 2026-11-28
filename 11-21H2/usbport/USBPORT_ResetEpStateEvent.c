/*
 * XREFs of USBPORT_ResetEpStateEvent @ 0x1C001097C
 * Callers:
 *     USBPORT_SetEp_PAUSE @ 0x1C000FCE0 (USBPORT_SetEp_PAUSE.c)
 *     USBPORT_SetEp_REMOVE @ 0x1C0012708 (USBPORT_SetEp_REMOVE.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_ResetEpStateEvent(__int64 a1, ULONG_PTR a2, int a3)
{
  __int64 v3; // rax

  if ( *(_DWORD *)(a2 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x50456368uLL, 0LL);
  if ( a3 == 2 )
  {
    v3 = 104LL;
  }
  else
  {
    if ( a3 != 4 )
      return;
    v3 = 128LL;
  }
  if ( a2 + v3 )
    KeResetEvent((PRKEVENT)(a2 + v3));
}
