/*
 * XREFs of IppDeleteBroadcastAddressForRoute @ 0x1C00996AC
 * Callers:
 *     IppDereferenceRouteForUser @ 0x1C0099218 (IppDereferenceRouteForUser.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0090CF0 (IppRemoveLocalAddressUnderLock.c)
 *     IppMorphNeighborAtDpc @ 0x1C0099910 (IppMorphNeighborAtDpc.c)
 *     CreateBroadcastAddress @ 0x1C00999A4 (CreateBroadcastAddress.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C00ABC90 (IppFindAddressOnInterfaceUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppDeleteBroadcastAddressForRoute(__int64 a1)
{
  _BYTE *v1; // rbx
  __int64 result; // rax
  __int64 v3; // rdi
  int v4; // r9d
  __int64 v5; // rdi
  _QWORD v6[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int8 v7; // [rsp+80h] [rbp+28h] BYREF
  unsigned __int16 v8; // [rsp+88h] [rbp+30h] BYREF
  int v9; // [rsp+90h] [rbp+38h] BYREF
  __int64 v10; // [rsp+98h] [rbp+40h] BYREF

  v1 = *(_BYTE **)(a1 + 48);
  result = *(_QWORD *)v1;
  v3 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  v6[0] = 0LL;
  v10 = 0LL;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  if ( !*(_QWORD *)(a1 + 144) )
  {
    result = *(_QWORD *)(v3 + 16);
    if ( *(_WORD *)(result + 4) == 2 )
    {
      PtGetKey(a1, &v10, &v8);
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD *, unsigned __int8 *, _QWORD, _QWORD))(v3 + 192))(
        v10,
        v8,
        v6,
        &v7,
        0LL,
        0LL);
      result = v7;
      if ( v7 )
      {
        result = *(_QWORD *)(v3 + 16);
        if ( v7 != 8 * *(unsigned __int16 *)(result + 6) )
        {
          LOBYTE(v4) = v1[409] >> 7;
          CreateBroadcastAddress(v6[0], v7, 4, v4, (__int64)&v9);
          result = IppFindAddressOnInterfaceUnderLock(v1, &v9);
          v5 = result;
          if ( result )
          {
            IppRemoveLocalAddressUnderLock(result, 1);
            IppDereferenceLocalAddress(v5);
            return IppMorphNeighborAtDpc(v1, &v9, 1LL);
          }
        }
      }
    }
  }
  return result;
}
