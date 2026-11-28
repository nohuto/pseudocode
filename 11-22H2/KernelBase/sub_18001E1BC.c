/*
 * XREFs of sub_18001E1BC @ 0x18001E1BC
 * Callers:
 *     sub_18001DAF4 @ 0x18001DAF4 (sub_18001DAF4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001E1BC(__int64 a1, int a2)
{
  __int64 result; // rax
  _DWORD *v3; // r9
  __int64 v4; // r8
  unsigned int v5; // ecx
  bool v6; // zf

  result = 0LL;
  v3 = (_DWORD *)(a1 + 12);
  if ( *(_DWORD *)(a1 + 8) )
  {
    v4 = *(unsigned int *)(a1 + 8);
    do
    {
      v5 = result;
      result = (unsigned int)(result + 1);
      v6 = *v3 == a2;
      v3 += 2;
      if ( !v6 )
        result = v5;
      --v4;
    }
    while ( v4 );
  }
  return result;
}
