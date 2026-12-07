/*
 * XREFs of InetGetAllPortReservationParameters
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     InetQueryPortReservation
 */

__int64 __fastcall InetGetAllPortReservationParameters(__int64 a1)
{
  int v1; // edx
  _ERESOURCE *v4; // rax

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) < 2 )
    {
      return 2147483674LL;
    }
    else
    {
      return 3221225485LL;
    }
  }
  else
  {
    v4 = (_ERESOURCE *)(*(__int64 (**)(void))(a1 + 8))();
    return !InetQueryPortReservation(v4, **(_QWORD **)(a1 + 16), *(_WORD **)(a1 + 72), *(unsigned int **)(a1 + 56))
         ? 0xC0000225
         : 0;
  }
}
