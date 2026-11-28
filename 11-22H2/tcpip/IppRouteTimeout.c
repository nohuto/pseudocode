/*
 * XREFs of IppRouteTimeout @ 0x1C0192914
 * Callers:
 *     IppTimeout @ 0x1C0014440 (IppTimeout.c)
 * Callees:
 *     IppDeleteUnicastRoute @ 0x1C0099254 (IppDeleteUnicastRoute.c)
 *     IppIsInterfaceAoacDormant @ 0x1C017E998 (IppIsInterfaceAoacDormant.c)
 *     IppRefreshUnicastRoute @ 0x1C0185B88 (IppRefreshUnicastRoute.c)
 */

void __fastcall IppRouteTimeout(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9

  v3 = a2 + 72;
  *(_OWORD *)v3 = 0LL;
  *(_QWORD *)(v3 + 16) = 0LL;
  RtlInitializeTimerWheelEntry(0LL, v3, 0LL, 0LL);
  if ( *(_DWORD *)(a2 + 40) == 3 && IppIsInterfaceAoacDormant(*(_QWORD *)(a2 + 48), v5, v6, v7) )
  {
    *(_BYTE *)(*(_QWORD *)(a2 + 48) + 412LL) |= 8u;
    *(_DWORD *)(a2 + 100) += 7200;
    *(_DWORD *)(a2 + 104) = 7200;
    IppRefreshUnicastRoute(a1, a2);
  }
  else
  {
    IppDeleteUnicastRoute(a1, a2);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
  }
}
