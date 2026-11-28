/*
 * XREFs of IpsecPktMonCompEnableCallback @ 0x1C01AB0B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpsecPktMonCompEnableCallback(__int64 a1)
{
  __int64 v1; // r8
  int v2; // edx
  __int64 result; // rax

  if ( (_QWORD)xmmword_1C0222860 )
  {
    v1 = *(_QWORD *)(a1 + 8);
    v2 = *(_DWORD *)(v1 + 56) ^ (*(_DWORD *)(v1 + 56) ^ *(unsigned __int8 *)(a1 + 16)) & 1;
    *(_DWORD *)(v1 + 56) = v2;
    result = v2 ^ ((unsigned __int8)v2 ^ (unsigned __int8)(2 * *(_BYTE *)(a1 + 17))) & 2u;
    *(_DWORD *)(v1 + 56) = result;
  }
  return result;
}
