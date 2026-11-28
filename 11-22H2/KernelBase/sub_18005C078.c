/*
 * XREFs of sub_18005C078 @ 0x18005C078
 * Callers:
 *     sub_18005BC30 @ 0x18005BC30 (sub_18005BC30.c)
 *     sub_18005BEA8 @ 0x18005BEA8 (sub_18005BEA8.c)
 * Callees:
 *     sub_18002154C @ 0x18002154C (sub_18002154C.c)
 *     sub_180022914 @ 0x180022914 (sub_180022914.c)
 *     sub_18002427C @ 0x18002427C (sub_18002427C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18005C078(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edx
  int v4; // edi
  int v5; // esi
  int v8; // eax
  unsigned int v9; // edx
  int v11; // r15d
  int v12; // eax
  int v13; // [rsp+30h] [rbp-20h] BYREF
  WCHAR v14; // [rsp+38h] [rbp-18h] BYREF

  v3 = *(_DWORD *)(a1 + 40);
  v4 = 0;
  v5 = 0;
  v13 = 0;
  if ( !v3 )
    goto LABEL_5;
  v8 = sub_180022914(*(_QWORD *)(a1 + 32), v3, a3, *(_DWORD *)a1 & 0x100, &v13);
  v5 = v13;
  v4 = v8;
  if ( v13 )
  {
    v14 = 47;
    sub_18002154C(a3, &v14, 1u);
  }
  if ( v4 >= 0 )
  {
LABEL_5:
    v9 = *(_DWORD *)(a1 + 56);
    if ( v9 )
    {
      v11 = v5;
      v12 = sub_180022914(*(_QWORD *)(a1 + 48), v9, a3, v5 == 0, &v13);
      v5 = v13;
      v4 = v12;
      if ( v13 )
      {
        v14 = 47;
        sub_18002154C(a3, &v14, 1u);
      }
      if ( v4 == 1 )
        v5 = v11;
    }
  }
  if ( !v5
    && ((*(_DWORD *)a1 & 0x1000) != 0
     || !sub_18002427C(*(const WCHAR **)(a1 + 32), &v13, *(_DWORD *)(a1 + 40))
     && !sub_18002427C(*(const WCHAR **)(a1 + 48), &v13, *(_DWORD *)(a1 + 56))
     && (*(_DWORD *)a1 & 0x100) != 0) )
  {
    v14 = 47;
    return (unsigned int)sub_18002154C(a3, &v14, 1u);
  }
  return (unsigned int)v4;
}
