/*
 * XREFs of USBPORT_IsControllerInHibernatePath @ 0x1C0019030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall USBPORT_IsControllerInHibernatePath(__int64 a1)
{
  __int64 v1; // rdx
  char result; // al

  v1 = *(_QWORD *)(a1 + 64);
  result = 0;
  if ( *(_DWORD *)(v1 + 1692) == 5 )
  {
    if ( *(_DWORD *)(v1 + 6076) )
      return 1;
  }
  return result;
}
