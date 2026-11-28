/*
 * XREFs of TcpGetAllPortPropertyParameters @ 0x1C01422E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpPortPropertyGetAllParameters @ 0x1C0058D04 (TcpPortPropertyGetAllParameters.c)
 */

__int64 __fastcall TcpGetAllPortPropertyParameters(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  __int64 v3; // r9
  _DWORD *v4; // rdx

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) < 2 )
      return (unsigned int)-1073741822;
    else
      return (unsigned int)-1073741811;
  }
  else if ( *(_DWORD *)(a1 + 24) >= 4u
         && (v3 = *(_QWORD *)(a1 + 16)) != 0
         && (unsigned int)(*(_DWORD *)(a1 + 48) - 1) > 2 )
  {
    v4 = *(_DWORD **)(a1 + 40);
    *(_DWORD *)(a1 + 48) = 4;
    TcpPortPropertyGetAllParameters(v3, v4, 1);
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v2;
}
