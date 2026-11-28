/*
 * XREFs of TcpIsInterfaceAoAcCapable @ 0x1C0136F30
 * Callers:
 *     <none>
 * Callees:
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x1C0132E20 (OlmQueryTcpInterfaceParametersByLuid.c)
 */

__int64 __fastcall TcpIsInterfaceAoAcCapable(__int64 a1, __int64 a2, _BYTE *a3)
{
  char v3; // al
  __int64 v5; // rcx
  __int64 result; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+40h] [rbp+8h] BYREF
  __int16 v9; // [rsp+44h] [rbp+Ch]

  v3 = *(_BYTE *)(a2 + 32);
  v8 = 0;
  v9 = 0;
  *a3 = 0;
  *(_QWORD *)&v7 = 0LL;
  if ( (v3 & 4) != 0 )
    v5 = *(_QWORD *)(a2 + 104);
  else
    v5 = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL);
  result = OlmQueryTcpInterfaceParametersByLuid(*(_QWORD *)(v5 + 16), (__int64)&v8, &v7);
  if ( !(_DWORD)result )
    *a3 = BYTE5(v7);
  return result;
}
