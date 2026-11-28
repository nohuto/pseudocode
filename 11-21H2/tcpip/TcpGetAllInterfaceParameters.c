/*
 * XREFs of TcpGetAllInterfaceParameters @ 0x1C01304B0
 * Callers:
 *     <none>
 * Callees:
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x1C0132E20 (OlmQueryTcpInterfaceParametersByLuid.c)
 */

__int64 __fastcall TcpGetAllInterfaceParameters(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _QWORD *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rdx
  bool v7; // cf

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) <= 1 )
      return 3221225474LL;
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 24) < 8u || *(_DWORD *)(a1 + 48) < 6u )
    return 3221225507LL;
  v4 = *(_QWORD **)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 72);
  if ( !v4 )
    return 3221225485LL;
  v6 = *(_QWORD *)(a1 + 40);
  if ( !v6 )
    return 3221225485LL;
  v7 = *(_DWORD *)(a1 + 80) < 0x10u;
  *(_DWORD *)(a1 + 48) = 6;
  if ( !v7 )
    *(_DWORD *)(a1 + 80) = 16;
  if ( (int)OlmQueryTcpInterfaceParametersByLuid(*v4, v6, v5) < 0 )
    return (unsigned int)-2147483622;
  return v2;
}
