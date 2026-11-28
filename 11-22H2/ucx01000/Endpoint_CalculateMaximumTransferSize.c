/*
 * XREFs of Endpoint_CalculateMaximumTransferSize @ 0x1C000BEB0
 * Callers:
 *     _UcxEndpointCreate @ 0x1C000B780 (_UcxEndpointCreate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Endpoint_CalculateMaximumTransferSize(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  unsigned int v3; // r8d
  int v4; // ecx
  int v5; // ecx
  unsigned int v6; // r8d
  __int64 v7; // rdx

  v2 = *(int *)(a2 + 16);
  if ( (_DWORD)v2 == 3 )
  {
    v3 = *(unsigned __int16 *)(a2 + 24);
    if ( *(_DWORD *)(a1 + 8) < 0x250u )
      v3 = (*(_WORD *)(a2 + 24) & 0x7FF) * ((v2 & (v3 >> 11)) + 1);
    v4 = *(_DWORD *)(a1 + 260) - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( !v5 )
        return v3 << 10;
      if ( v5 == 1 )
      {
        if ( *(char *)(a2 + 30) >= 0 )
          v3 = *(unsigned __int16 *)(a2 + 31);
        else
          v3 = *(_DWORD *)(a2 + 149);
        return v3 << 10;
      }
    }
    return v3 << 8;
  }
  v7 = *(int *)(a1 + 260);
  v6 = *((_DWORD *)*(&g_EndpointMaximumTransferSizeTable + v7) + v2);
  if ( (_DWORD)v2 == 1 && (unsigned int)v7 <= 1 && g_Allow64KLowOrFullSpeedControlTransfersFlag )
    return 0x10000;
  return v6;
}
