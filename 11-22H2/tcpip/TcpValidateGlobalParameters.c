/*
 * XREFs of TcpValidateGlobalParameters @ 0x1C0143A00
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00C0CE4 (TcpInitializeNsiObject.c)
 *     TcpSetAllGlobalParameters @ 0x1C0143050 (TcpSetAllGlobalParameters.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpValidateGlobalParameters(__int64 a1)
{
  int v1; // eax
  int v2; // edx
  int v3; // eax
  int v4; // eax

  v1 = *(_DWORD *)(a1 + 16);
  if ( v1 != -1 && (unsigned int)(1000 * v1 - 2000) > 0x48C10 )
    return 0;
  v2 = *(_DWORD *)(a1 + 20);
  if ( (unsigned int)(v2 - 200) > 0xE998 && v2 != -1 )
    return 0;
  v3 = *(_DWORD *)(a1 + 24);
  if ( v3 != -1 && (unsigned int)(1000 * v3 - 30000) > 0x7B982AD0 )
    return 0;
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 28) - 8) <= 0xF6u
    || (unsigned int)(*(_DWORD *)(a1 + 32) + 2) > 6
    || (unsigned int)(*(_DWORD *)(a1 + 36) + 2) > 6 )
  {
    return 0;
  }
  v4 = *(_DWORD *)(a1 + 44);
  return v4 == -1 || v4 < 5;
}
