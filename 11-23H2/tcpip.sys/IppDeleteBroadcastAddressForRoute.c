/*
 * XREFs of IppDeleteBroadcastAddressForRoute
 * Callers:
 *     IppDereferenceRouteForUser
 * Callees:
 *     _guard_dispatch_icall_nop
 *     CreateBroadcastAddress
 *     IppDereferenceLocalAddress
 *     IppFindAddressOnInterfaceUnderLock
 *     IppMorphNeighborAtDpc
 *     IppRemoveLocalAddressUnderLock
 */

void __fastcall IppDeleteBroadcastAddressForRoute(__int64 a1)
{
  KSPIN_LOCK *v1; // rbx
  __int64 v2; // rdi
  char *AddressOnInterfaceUnderLock; // rax
  __int64 v4; // rdi
  __int64 v5[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int8 v6; // [rsp+80h] [rbp+28h] BYREF
  unsigned __int16 v7; // [rsp+88h] [rbp+30h] BYREF
  int v8; // [rsp+90h] [rbp+38h] BYREF
  __int64 v9; // [rsp+98h] [rbp+40h] BYREF

  v1 = *(KSPIN_LOCK **)(a1 + 48);
  v2 = *(_QWORD *)(*v1 + 40);
  v5[0] = 0LL;
  v9 = 0LL;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  if ( !*(_QWORD *)(a1 + 144) && *(_WORD *)(*(_QWORD *)(v2 + 16) + 4LL) == 2 )
  {
    PtGetKey(a1, (__int64)&v9, (__int64)&v7);
    (*(void (__fastcall **)(__int64, _QWORD, __int64 *, unsigned __int8 *, _QWORD, _QWORD))(v2 + 192))(
      v9,
      v7,
      v5,
      &v6,
      0LL,
      0LL);
    if ( v6 )
    {
      if ( v6 != 8 * *(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 6LL) )
      {
        CreateBroadcastAddress(v5[0], v6, 4u, *((_BYTE *)v1 + 409) >> 7, &v8);
        AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock((__int64)v1, (char *)&v8);
        v4 = (__int64)AddressOnInterfaceUnderLock;
        if ( AddressOnInterfaceUnderLock )
        {
          IppRemoveLocalAddressUnderLock((__int64)AddressOnInterfaceUnderLock, 1);
          IppDereferenceLocalAddress(v4);
          IppMorphNeighborAtDpc(v1, &v8, 1);
        }
      }
    }
  }
}
