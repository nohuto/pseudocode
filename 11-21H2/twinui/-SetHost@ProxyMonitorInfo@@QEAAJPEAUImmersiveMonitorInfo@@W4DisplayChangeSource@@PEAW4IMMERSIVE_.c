/*
 * XREFs of ?SetHost@ProxyMonitorInfo@@QEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@PEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180087E9C
 * Callers:
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x180087CA0 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ProxyMonitorInfo::SetHost(__int64 a1, __int64 a2, int a3, int *a4)
{
  __int64 v5; // r14
  int v9; // edx
  int v11; // ebx
  int v12; // ecx

  *a4 = 0;
  v5 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = a2;
  if ( a2 )
  {
    if ( v5 )
    {
      v11 = 72;
      if ( *(_QWORD *)a2 == *(_QWORD *)v5 )
        v11 = 64;
      if ( !EqualRect((const RECT *)(a2 + 48), (const RECT *)(v5 + 48)) )
        v11 |= 1u;
      if ( !EqualRect((const RECT *)(a2 + 64), (const RECT *)(v5 + 64)) )
        v11 |= 0x10u;
      v12 = v11 | 4;
      if ( *(_DWORD *)(a2 + 80) == *(_DWORD *)(v5 + 80) )
        v12 = v11;
      v9 = v12 | 2;
      if ( *(_BYTE *)(a2 + 44) == *(_BYTE *)(v5 + 44) )
        v9 = v12;
    }
    else
    {
      v9 = 95;
    }
    *(_DWORD *)(a1 + 16) = v9;
    if ( a3 == 4 || a3 == 5 )
    {
      v9 |= 0x80u;
      *(_DWORD *)(a1 + 16) = v9;
    }
    *a4 = v9;
  }
  return 0LL;
}
