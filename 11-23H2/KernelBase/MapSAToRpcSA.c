/*
 * XREFs of MapSAToRpcSA @ 0x18000BB58
 * Callers:
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegCreateKeyExInternalA @ 0x180069210 (RegCreateKeyExInternalA.c)
 *     RegSaveKeyExW @ 0x1800AAFB0 (RegSaveKeyExW.c)
 *     RegSaveKeyExA @ 0x180148930 (RegSaveKeyExA.c)
 * Callees:
 *     MapSDToRpcSD @ 0x18000BBA4 (MapSDToRpcSD.c)
 */

__int64 __fastcall MapSAToRpcSA(__int64 a1, __int64 a2)
{
  void *v4; // rcx
  __int64 result; // rax

  *(_QWORD *)(a2 + 8) = 0LL;
  v4 = *(void **)(a1 + 8);
  if ( v4 )
  {
    result = MapSDToRpcSD(v4);
    if ( (_DWORD)result )
      return result;
  }
  else
  {
    *(_DWORD *)(a2 + 16) = 0;
    *(_DWORD *)(a2 + 20) = 0;
    result = 0LL;
  }
  *(_DWORD *)a2 = *(_DWORD *)a1;
  *(_BYTE *)(a2 + 24) = *(_BYTE *)(a1 + 16);
  return result;
}
