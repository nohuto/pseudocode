/*
 * XREFs of FlRdmapNsiInitNotification @ 0x1C01B9A6C
 * Callers:
 *     FlRdmaPnpEvent @ 0x1C00AB090 (FlRdmaPnpEvent.c)
 *     FlRdmaBindAdapter @ 0x1C00AB5B0 (FlRdmaBindAdapter.c)
 *     FlRdmaUnbindAdapter @ 0x1C01B9550 (FlRdmaUnbindAdapter.c)
 * Callees:
 *     <none>
 */

char __fastcall FlRdmapNsiInitNotification(__int64 a1, int a2, char a3)
{
  int v3; // r9d
  char v4; // r10

  v3 = *(_DWORD *)(a1 + 156);
  v4 = 1;
  if ( a2 == 1 )
  {
    v3 |= 0x100u;
LABEL_3:
    *(_DWORD *)(a1 + 156) = v3;
    goto LABEL_11;
  }
  if ( a2 == 2 )
  {
    v3 |= 0x200u;
    goto LABEL_3;
  }
  if ( (v3 & 0x400) != 0 )
    return 0;
  if ( a3 == ((v3 & 0x46) == 64) )
  {
    v4 = 0;
  }
  else
  {
    v3 |= 0x400u;
    *(_DWORD *)(a1 + 156) = v3;
  }
  if ( v4 )
  {
LABEL_11:
    if ( (v3 & 0x80u) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
      *(_DWORD *)(a1 + 156) |= 0x80u;
      return v4;
    }
    return 0;
  }
  return v4;
}
