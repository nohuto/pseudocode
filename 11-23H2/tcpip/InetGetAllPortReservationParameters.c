/*
 * XREFs of InetGetAllPortReservationParameters @ 0x1C013F710
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     InetQueryPortReservation @ 0x1C013F960 (InetQueryPortReservation.c)
 */

__int64 __fastcall InetGetAllPortReservationParameters(__int64 a1)
{
  int v1; // edx
  struct _ERESOURCE *v3; // rax

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) < 2 )
      return 2147483674LL;
    else
      return 3221225485LL;
  }
  else
  {
    v3 = (struct _ERESOURCE *)(*(__int64 (**)(void))(a1 + 8))();
    return (unsigned __int8)InetQueryPortReservation(v3) == 0 ? 0xC0000225 : 0;
  }
}
