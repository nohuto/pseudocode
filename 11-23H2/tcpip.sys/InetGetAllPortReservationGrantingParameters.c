/*
 * XREFs of InetGetAllPortReservationGrantingParameters
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     InetLookupPortReservation
 */

__int64 __fastcall InetGetAllPortReservationGrantingParameters(__int64 a1)
{
  _ERESOURCE *v3; // rax
  __int16 *v4; // rdi
  _QWORD *v5; // rcx
  __int16 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  v7 = 0LL;
  if ( *(_DWORD *)(a1 + 32) )
  {
    return 3221225474LL;
  }
  v3 = (_ERESOURCE *)(*(__int64 (**)(void))(a1 + 8))();
  if ( *(_DWORD *)(a1 + 24) != 4 )
  {
    return 3221225990LL;
  }
  v4 = *(__int16 **)(a1 + 16);
  if ( !InetLookupPortReservation(v3, *v4, &v6, &v7) || v6 != v4[1] )
  {
    return 3221226021LL;
  }
  v5 = *(_QWORD **)(a1 + 56);
  if ( v5 )
  {
    *v5 = v7;
  }
  return 0LL;
}
