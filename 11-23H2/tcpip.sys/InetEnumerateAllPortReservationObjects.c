/*
 * XREFs of InetEnumerateAllPortReservationObjects
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     InetCountPortReservations
 *     InetEnumeratePortReservations
 */

__int64 __fastcall InetEnumerateAllPortReservationObjects(__int64 a1)
{
  int v1; // edx
  int v3; // edx
  _ERESOURCE *v5; // rax
  _DWORD *v6; // rdi
  _ERESOURCE *v7; // r10
  unsigned int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r9

  v1 = *(_DWORD *)(a1 + 32);
  if ( !v1 )
  {
    return 3221225474LL;
  }
  v3 = v1 - 1;
  if ( v3 )
  {
    if ( v3 != 1 )
    {
      return 3221225485LL;
    }
    return 3221225474LL;
  }
  v5 = (_ERESOURCE *)(*(__int64 (**)(void))(a1 + 8))();
  v6 = (_DWORD *)(a1 + 88);
  v7 = v5;
  v8 = *(_DWORD *)(a1 + 88);
  if ( v8 )
  {
    v9 = *(_QWORD *)(a1 + 72);
    v10 = *(_QWORD *)(a1 + 56);
    v11 = *(_QWORD *)(a1 + 16);
    *v6 = 0;
    return InetEnumeratePortReservations(v7, v8, (unsigned int *)(a1 + 88), v11, v9, v10);
  }
  else
  {
    *v6 = InetCountPortReservations(v5);
    return 0LL;
  }
}
