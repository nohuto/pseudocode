/*
 * XREFs of GetEndpointPriority @ 0x1C000EA5C
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001B10 (DispatchPdoUrb.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C000AE90 (DispatchPdoUrbSelectConfiguration.c)
 * Callees:
 *     GetBulkEndpointDescriptorAndPosition @ 0x1C000E984 (GetBulkEndpointDescriptorAndPosition.c)
 */

__int64 __fastcall GetEndpointPriority(__int64 a1, unsigned __int8 *a2, int a3, _DWORD *a4)
{
  int BulkEndpointDescriptorAndPosition; // edx
  __int64 v8; // r10
  __int16 v9; // r14
  __int16 v10; // bp
  unsigned int v11; // edi
  __int64 v12; // r9
  __int16 v13; // ax
  __int16 v14; // ax
  PUSB_COMMON_DESCRIPTOR v16; // [rsp+30h] [rbp-28h] BYREF
  int v17; // [rsp+60h] [rbp+8h] BYREF

  v17 = 0;
  v16 = 0LL;
  if ( !*(_DWORD *)(a1 + 472) )
    return (unsigned int)-1073741275;
  BulkEndpointDescriptorAndPosition = GetBulkEndpointDescriptorAndPosition(a1, a2, a3, &v16, &v17);
  if ( BulkEndpointDescriptorAndPosition < 0 )
    return (unsigned int)BulkEndpointDescriptorAndPosition;
  v8 = 0LL;
  v9 = a2[2];
  v10 = a2[3];
  v11 = *(_DWORD *)(a1 + 472);
  if ( !v11 )
    return (unsigned int)-1073741275;
  v12 = *(_QWORD *)(a1 + 464);
  while ( 1 )
  {
    v13 = *(_WORD *)(v12 + 20 * v8 + 2);
    if ( v13 == v9 || v13 == -1 )
    {
      v14 = *(_WORD *)(v12 + 20 * v8 + 4);
      if ( (v14 == v10 || v14 == -1)
        && (*(_DWORD *)(v12 + 20 * v8 + 8) == 0) == v16[1].bLength >> 7
        && *(unsigned __int16 *)(v12 + 20 * v8 + 12) == v17 )
      {
        break;
      }
    }
    v8 = (unsigned int)(v8 + 1);
    if ( (unsigned int)v8 >= v11 )
      return (unsigned int)-1073741275;
  }
  *a4 = *(_DWORD *)(v12 + 20 * v8 + 16);
  return (unsigned int)BulkEndpointDescriptorAndPosition;
}
