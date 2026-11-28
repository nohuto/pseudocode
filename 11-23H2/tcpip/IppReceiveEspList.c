/*
 * XREFs of IppReceiveEspList @ 0x1C019EC50
 * Callers:
 *     <none>
 * Callees:
 *     IppReceiveEsp @ 0x1C019EAF4 (IppReceiveEsp.c)
 */

__int64 __fastcall IppReceiveEspList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 result; // rax
  __int64 v7; // rcx

  v4 = a1;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL);
  do
  {
    result = *(_QWORD *)(v4 + 8);
    if ( result )
    {
      if ( *(int *)(result + 140) >= 0 )
      {
        v7 = *(unsigned int *)(v4 + 44);
        result = 9 * v7;
        if ( *(_BYTE *)(v5 + 72 * v7 + 552) )
        {
          if ( (_DWORD)v7 != 50 )
            return result;
          *(_BYTE *)(v4 + 177) |= 0x80u;
          result = IppReceiveEsp(v4, a2, a3, a4);
        }
      }
    }
    v4 = *(_QWORD *)v4;
  }
  while ( v4 );
  return result;
}
