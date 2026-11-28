/*
 * XREFs of RtlCanonicalizeUrl @ 0x1C02504BC
 * Callers:
 *     EQoSpPolicyParseUrl @ 0x1C024EE1C (EQoSpPolicyParseUrl.c)
 * Callees:
 *     UrlpAcceptCharFast @ 0x1C017BF74 (UrlpAcceptCharFast.c)
 *     UrlpFeedAuthority @ 0x1C0250C88 (UrlpFeedAuthority.c)
 *     UrlpFeedPath @ 0x1C0250EFC (UrlpFeedPath.c)
 *     UrlpFeedQueryAndFragment @ 0x1C0251070 (UrlpFeedQueryAndFragment.c)
 *     UrlpFeedScheme @ 0x1C025112C (UrlpFeedScheme.c)
 *     UrlpInitializeContext @ 0x1C0251224 (UrlpInitializeContext.c)
 */

__int64 __fastcall RtlCanonicalizeUrl(unsigned __int16 *a1, __int64 a2, __int64 a3, PVOID *a4)
{
  int v4; // edx
  __int64 v5; // rcx
  PVOID *v6; // rdi
  __int64 result; // rax
  int v8; // ebx
  PVOID v9; // rcx
  _OWORD v10[2]; // [rsp+30h] [rbp-40h] BYREF
  PVOID P[2]; // [rsp+50h] [rbp-20h]
  int v12; // [rsp+60h] [rbp-10h]
  char v13; // [rsp+64h] [rbp-Ch]

  v4 = *a1;
  v5 = *((_QWORD *)a1 + 1);
  v12 = 0;
  v6 = a4;
  v13 = 0;
  *(_OWORD *)a4 = 0LL;
  LOBYTE(a4) = 1;
  memset(v10, 0, sizeof(v10));
  *(_OWORD *)P = 0LL;
  result = UrlpInitializeContext(v5, v4, 192, (_DWORD)a4);
  if ( (int)result >= 0 )
  {
    v8 = UrlpFeedScheme(v10);
    if ( v8 < 0
      || (v8 = UrlpFeedAuthority(v10), v8 < 0)
      || (v8 = UrlpFeedPath(v10), v8 < 0)
      || (v8 = UrlpFeedQueryAndFragment(v10), v8 < 0) )
    {
      v9 = P[1];
    }
    else
    {
      *(_WORD *)v6 = 2 * v12;
      UrlpAcceptCharFast(0, (__int64)v10);
      v9 = 0LL;
      v6[1] = P[1];
      *((_WORD *)v6 + 1) = 2 * HIWORD(v12);
      v8 = 0;
    }
    if ( v9 )
      ExFreePoolWithTag(v9, 0);
    return (unsigned int)v8;
  }
  return result;
}
