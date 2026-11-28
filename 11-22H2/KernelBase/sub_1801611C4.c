/*
 * XREFs of sub_1801611C4 @ 0x1801611C4
 * Callers:
 *     sub_180161778 @ 0x180161778 (sub_180161778.c)
 * Callees:
 *     sub_18016124C @ 0x18016124C (sub_18016124C.c)
 */

__int64 __fastcall sub_1801611C4(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = 0;
  v2 = a2 + 6;
  v4 = a1;
  v5 = a1;
  LOBYTE(a1) = 46;
  result = sub_18016124C(a1, v4, v2, &v12);
  if ( !(_DWORD)result )
  {
    result = sub_18016124C(v7, v5 + v12, a2 + 4, &v12);
    if ( !(_DWORD)result )
    {
      result = sub_18016124C(v9, v12 + v8, a2 + 2, &v12);
      if ( !(_DWORD)result )
      {
        LOBYTE(v11) = 95;
        return sub_18016124C(v11, v12 + v10, a2, &v12);
      }
    }
  }
  return result;
}
