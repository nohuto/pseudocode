/*
 * XREFs of FlRdmapNsiInitNotification @ 0x1C01C5320
 * Callers:
 *     FlRdmaPnpEvent @ 0x1C00A3C90 (FlRdmaPnpEvent.c)
 *     FlRdmaBindAdapter @ 0x1C00A3FC0 (FlRdmaBindAdapter.c)
 *     FlRdmaUnbindAdapter @ 0x1C01C4E00 (FlRdmaUnbindAdapter.c)
 * Callees:
 *     <none>
 */

char __fastcall FlRdmapNsiInitNotification(__int64 a1, int a2, char a3)
{
  int v3; // r9d
  char v4; // r10
  char v5; // al

  v3 = *(_DWORD *)(a1 + 160);
  v4 = 1;
  if ( a2 == 1 )
  {
    v3 |= 8u;
LABEL_3:
    *(_DWORD *)(a1 + 160) = v3;
    goto LABEL_15;
  }
  if ( a2 == 2 )
  {
    v3 |= 0x10u;
    goto LABEL_3;
  }
  if ( (v3 & 0x20) != 0 )
    return 0;
  v5 = (v3 & 2) != 0 && (*(_DWORD *)(a1 + 156) & 6) == 0;
  if ( a3 == v5 )
  {
    v4 = 0;
  }
  else
  {
    v3 |= 0x20u;
    *(_DWORD *)(a1 + 160) = v3;
  }
  if ( v4 )
  {
LABEL_15:
    if ( (v3 & 4) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
      *(_DWORD *)(a1 + 160) |= 4u;
      return v4;
    }
    return 0;
  }
  return v4;
}
