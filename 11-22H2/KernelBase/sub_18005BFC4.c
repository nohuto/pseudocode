/*
 * XREFs of sub_18005BFC4 @ 0x18005BFC4
 * Callers:
 *     sub_18005BC30 @ 0x18005BC30 (sub_18005BC30.c)
 *     sub_18005BEA8 @ 0x18005BEA8 (sub_18005BEA8.c)
 * Callees:
 *     sub_18002154C @ 0x18002154C (sub_18002154C.c)
 *     sub_180023724 @ 0x180023724 (sub_180023724.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18005BFC4(__int64 a1, int a2, __int64 a3)
{
  int v5; // edi
  int v6; // ecx
  bool v7; // zf
  const WCHAR *v8; // rdx
  const WCHAR *v10; // rdx
  unsigned int v11; // r8d
  _WORD *v12; // rax
  wint_t *v13; // rcx
  __int16 v14; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  v6 = *(_DWORD *)(a1 + 16) - 9;
  if ( !v6 )
  {
    if ( (a2 & 0x80010000) != 0 )
    {
      v12 = *(_WORD **)(a1 + 24);
      if ( v12 && *v12 )
      {
        v10 = L"////";
LABEL_10:
        v11 = -1;
LABEL_11:
        v5 = sub_18002154C(a3, v10, v11);
        goto LABEL_7;
      }
      v13 = *(wint_t **)(a1 + 32);
      if ( v13 && (unsigned int)sub_180023724(v13) )
      {
        v10 = (const WCHAR *)&v14;
        v14 = 47;
        v11 = 1;
        goto LABEL_11;
      }
    }
    v7 = (*(_DWORD *)a1 & 0x100) == 0;
LABEL_6:
    if ( v7 )
      goto LABEL_7;
    v10 = L"//";
    goto LABEL_10;
  }
  if ( v6 != 1 )
  {
    v7 = *(_QWORD *)(a1 + 24) == 0LL;
    goto LABEL_6;
  }
LABEL_7:
  v8 = *(const WCHAR **)(a1 + 24);
  if ( v8 && v5 >= 0 )
    return (unsigned int)sub_18002154C(a3, v8, 0xFFFFFFFF);
  return (unsigned int)v5;
}
