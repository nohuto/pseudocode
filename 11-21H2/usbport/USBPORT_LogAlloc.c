/*
 * XREFs of USBPORT_LogAlloc @ 0x1C003FC94
 * Callers:
 *     USBPORT_PnPAddDevice @ 0x1C0035510 (USBPORT_PnPAddDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_LogAlloc(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 Pool2; // rax
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 != -16 )
  {
    Pool2 = ExAllocatePool2(64LL, 0x8000LL, 1885500277LL);
    if ( Pool2 )
      *v1 = Pool2;
  }
  result = *v1;
  if ( *v1 )
  {
    *(_DWORD *)a1 = 0;
    result += 32736LL;
    *(_DWORD *)(a1 + 4) = 0x8000;
    *(_QWORD *)(a1 + 24) = result;
    *(_DWORD *)(a1 + 8) = 1023;
  }
  return result;
}
