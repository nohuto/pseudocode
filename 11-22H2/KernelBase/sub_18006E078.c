/*
 * XREFs of sub_18006E078 @ 0x18006E078
 * Callers:
 *     GetApplicationUserModelId @ 0x18001B290 (GetApplicationUserModelId.c)
 *     GetApplicationUserModelIdFromToken @ 0x18001D470 (GetApplicationUserModelIdFromToken.c)
 * Callees:
 *     sub_18006E138 @ 0x18006E138 (sub_18006E138.c)
 *     sub_18006E18C @ 0x18006E18C (sub_18006E18C.c)
 */

__int64 __fastcall sub_18006E078(__int64 a1, unsigned int a2, _DWORD *a3, __int64 a4)
{
  __int64 result; // rax
  int v9; // esi
  int v10; // ecx
  __int64 v11; // rbx
  int v12; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v13[9]; // [rsp+24h] [rbp-24h] BYREF

  result = sub_18006E138(a1, 0LL, &v12, 0LL);
  if ( (_DWORD)result == 122 )
  {
    result = sub_18006E18C(a1, a2, v13, a4);
    v9 = v12;
    v10 = v13[0];
    if ( (_DWORD)result == 122 )
      goto LABEL_7;
    if ( (_DWORD)result )
      return result;
    if ( a2 < v13[0] + v12 )
    {
LABEL_7:
      result = 122LL;
      *a3 = v12 + v13[0];
      return result;
    }
    v11 = (unsigned int)(v13[0] - 1);
    *(_WORD *)(a4 + 2 * v11) = 33;
    sub_18006E138(a1, a2 - v10, v13, a4 + 2 * ((unsigned int)(v10 - 1) + 1LL));
    *a3 = v11 + v9 + 1;
    return 0LL;
  }
  return result;
}
