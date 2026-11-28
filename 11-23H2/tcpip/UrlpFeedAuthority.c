/*
 * XREFs of UrlpFeedAuthority @ 0x1C0251C88
 * Callers:
 *     RtlCanonicalizeUrl @ 0x1C02514BC (RtlCanonicalizeUrl.c)
 * Callees:
 *     UrlpAcceptCharFast @ 0x1C017CC34 (UrlpAcceptCharFast.c)
 *     UrlpAcceptChar @ 0x1C0251A08 (UrlpAcceptChar.c)
 *     UrlpFixupPostAcceptChar @ 0x1C02521E0 (UrlpFixupPostAcceptChar.c)
 *     UrlpIsValidHostName @ 0x1C0252380 (UrlpIsValidHostName.c)
 *     UrlpLocateAuthorityParts @ 0x1C0252438 (UrlpLocateAuthorityParts.c)
 */

__int64 __fastcall UrlpFeedAuthority(__int64 a1)
{
  _WORD *v2; // r12
  unsigned __int16 *v3; // rsi
  unsigned __int16 *v4; // rdi
  __int64 v5; // r14
  __int64 v6; // rsi
  __int64 result; // rax
  __int16 *v8; // rdi
  __int64 v9; // rsi
  unsigned __int16 v10; // cx
  __int16 *v11; // rdi
  unsigned int v12; // r15d
  unsigned int v13; // r14d
  __int16 *v14; // rsi
  _WORD *v15; // rax
  unsigned __int16 *v16; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int16 *v17; // [rsp+68h] [rbp-11h] BYREF
  __int16 *v18; // [rsp+70h] [rbp-9h] BYREF
  __int16 *v19; // [rsp+78h] [rbp-1h] BYREF
  _WORD *v20; // [rsp+80h] [rbp+7h] BYREF
  unsigned __int16 v21; // [rsp+E0h] [rbp+67h] BYREF
  unsigned __int16 v22; // [rsp+E8h] [rbp+6Fh] BYREF
  unsigned __int16 v23; // [rsp+F0h] [rbp+77h] BYREF
  unsigned __int16 v24; // [rsp+F8h] [rbp+7Fh] BYREF

  v17 = 0LL;
  v20 = *(_WORD **)(a1 + 8);
  v2 = *(_WORD **)(a1 + 16);
  v21 = 0;
  v16 = 0LL;
  v23 = 0;
  v18 = 0LL;
  v24 = 0;
  v19 = 0LL;
  v22 = 0;
  UrlpLocateAuthorityParts(
    (_DWORD)v20,
    (unsigned __int16)(v2 - v20),
    (unsigned int)&v17,
    (unsigned int)&v21,
    (__int64)&v16,
    (__int64)&v23,
    (__int64)&v18,
    (__int64)&v24,
    (__int64)&v19,
    (__int64)&v22,
    (__int64)&v20);
  v3 = v17;
  v4 = v16;
  if ( v17 )
  {
    if ( v21 )
    {
      v5 = v21;
      do
      {
        UrlpAcceptChar(*v3++, a1);
        --v5;
      }
      while ( v5 );
    }
    UrlpFixupPostAcceptChar(a1);
LABEL_8:
    if ( v4 )
    {
      UrlpAcceptCharFast(58, a1);
      if ( v23 )
      {
        v6 = v23;
        do
        {
          UrlpAcceptChar(*v4++, a1);
          --v6;
        }
        while ( v6 );
      }
      UrlpFixupPostAcceptChar(a1);
    }
    UrlpAcceptCharFast(64, a1);
    result = *(unsigned int *)(a1 + 4);
    if ( (int)result < 0 )
      return result;
    goto LABEL_14;
  }
  if ( v16 )
    goto LABEL_8;
LABEL_14:
  v8 = v18;
  if ( !v18 )
    return 3221225485LL;
  v9 = v24;
  LOBYTE(v21) = 0;
  if ( !(unsigned __int8)UrlpIsValidHostName(v18, v24, &v21) )
    return 3221225485LL;
  if ( (_BYTE)v21 )
  {
    if ( (_DWORD)v9 )
    {
      do
      {
        UrlpAcceptCharFast(*v8++, a1);
        --v9;
      }
      while ( v9 );
    }
  }
  else
  {
    if ( (_DWORD)v9 )
    {
      do
      {
        v10 = *v8 + 32;
        if ( (unsigned __int16)(*v8 - 65) > 0x19u )
          v10 = *v8;
        UrlpAcceptChar(v10, a1);
        ++v8;
        --v9;
      }
      while ( v9 );
    }
    UrlpFixupPostAcceptChar(a1);
  }
  result = *(unsigned int *)(a1 + 4);
  if ( (int)result >= 0 )
  {
    v11 = v19;
    if ( v19 )
    {
      UrlpAcceptCharFast(58, a1);
      v12 = v22;
      v13 = 0;
      if ( v22 )
      {
        v14 = v11;
        while ( (unsigned __int16)(*v14 - 48) <= 9u || (*(_DWORD *)(a1 + 24) & 0x80u) != 0 && v22 == 1 && *v11 == 42 )
        {
          UrlpAcceptCharFast(*v14, a1);
          ++v13;
          ++v14;
          if ( v13 >= v12 )
            goto LABEL_34;
        }
        return 3221225485LL;
      }
LABEL_34:
      result = *(unsigned int *)(a1 + 4);
      if ( (int)result < 0 )
        return result;
    }
    v15 = v20;
    if ( v20 != v2 && *v20 != 35 && *v20 != 63 )
      v15 = v20 + 1;
    *(_QWORD *)(a1 + 8) = v15;
    UrlpAcceptCharFast(47, a1);
    return *(unsigned int *)(a1 + 4);
  }
  return result;
}
