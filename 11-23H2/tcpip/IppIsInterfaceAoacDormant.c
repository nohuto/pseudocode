/*
 * XREFs of IppIsInterfaceAoacDormant @ 0x1C017F6D8
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0019DE8 (IppHandleAddressLifetimeTimeout.c)
 *     IppRouteTimeout @ 0x1C0193674 (IppRouteTimeout.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppIsInterfaceAoacDormant(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // al
  char v6; // r8

  v5 = NetioNcmFastCheckIsAoAcCapable(a1, a2, a3, a4);
  v6 = 0;
  if ( v5 && (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 0x1000) != 0 )
    return (*(_BYTE *)(a1 + 412) & 4) != 0;
  return v6;
}
