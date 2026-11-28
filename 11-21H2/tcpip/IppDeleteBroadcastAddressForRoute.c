/*
 * XREFs of IppDeleteBroadcastAddressForRoute @ 0x1C00910A0
 * Callers:
 *     IppDereferenceRouteForUser @ 0x1C0090FD0 (IppDereferenceRouteForUser.c)
 * Callees:
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C0003E3C (IppFindAddressOnInterfaceUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0091450 (IppRemoveLocalAddressUnderLock.c)
 *     IppMorphNeighborAtDpc @ 0x1C00A6D84 (IppMorphNeighborAtDpc.c)
 *     CreateBroadcastAddress @ 0x1C00A6E18 (CreateBroadcastAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppDeleteBroadcastAddressForRoute(__int64 a1)
{
  _BYTE *v1; // rbx
  __int64 result; // rax
  __int64 v3; // rdi
  int v4; // r9d
  __int64 v5; // rdx
  __int64 v6; // rdi
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int8 v8; // [rsp+80h] [rbp+28h] BYREF
  unsigned __int16 v9; // [rsp+88h] [rbp+30h] BYREF
  int v10; // [rsp+90h] [rbp+38h] BYREF
  __int64 v11; // [rsp+98h] [rbp+40h] BYREF

  v1 = *(_BYTE **)(a1 + 48);
  result = *(_QWORD *)v1;
  v3 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  v7[0] = 0LL;
  v11 = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( !*(_QWORD *)(a1 + 144) )
  {
    result = *(_QWORD *)(v3 + 16);
    if ( *(_WORD *)(result + 4) == 2 )
    {
      PtGetKey(a1, &v11, &v9);
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD *, unsigned __int8 *, _QWORD, _QWORD))(v3 + 192))(
        v11,
        v9,
        v7,
        &v8,
        0LL,
        0LL);
      result = v8;
      if ( v8 )
      {
        result = *(_QWORD *)(v3 + 16);
        if ( v8 != 8 * *(unsigned __int16 *)(result + 6) )
        {
          LOBYTE(v4) = v1[409] >> 7;
          CreateBroadcastAddress(v7[0], v8, 4, v4, (__int64)&v10);
          result = IppFindAddressOnInterfaceUnderLock();
          v6 = result;
          if ( result )
          {
            LOBYTE(v5) = 1;
            IppRemoveLocalAddressUnderLock(result, v5);
            IppDereferenceLocalAddress(v6);
            return IppMorphNeighborAtDpc(v1, &v10, 1LL);
          }
        }
      }
    }
  }
  return result;
}
