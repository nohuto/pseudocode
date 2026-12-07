/*
 * XREFs of IPsecComparePeerImpTokens
 * Callers:
 *     IPsecComparePeerTokens
 * Callees:
 *     __security_check_cookie
 *     IPsecGetPeerTokensFromIdForType
 *     WfpAleVerifyIdentitiesEqual
 */

__int64 __fastcall IPsecComparePeerImpTokens(char a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v11; // rbx
  BOOLEAN v12[4]; // [rsp+20h] [rbp-49h] BYREF
  unsigned int v13; // [rsp+24h] [rbp-45h] BYREF
  int v14; // [rsp+28h] [rbp-41h] BYREF
  __int128 v15; // [rsp+30h] [rbp-39h] BYREF
  _OWORD v16[2]; // [rsp+40h] [rbp-29h] BYREF
  __int128 v17; // [rsp+60h] [rbp-9h] BYREF
  _OWORD v18[2]; // [rsp+70h] [rbp+7h] BYREF

  v13 = 0;
  v14 = 0;
  v12[0] = 0;
  v15 = 0LL;
  v8 = 1;
  memset(v16, 0, sizeof(v16));
  v17 = 0LL;
  memset(v18, 0, sizeof(v18));
  IPsecGetPeerTokensFromIdForType(a2, a2, &v14, (__int64)&v17);
  IPsecGetPeerTokensFromIdForType(a3, v9, &v13, (__int64)&v15);
  if ( v13 && *(_QWORD *)(a2 + 24) )
  {
    return 0;
  }
  if ( v14 || !v13 )
  {
    if ( (a4 & 0x80000) != 0 )
    {
      return v8;
    }
    if ( v14 == v13 )
    {
      v11 = 0LL;
      if ( !v13 )
      {
        return v8;
      }
      while ( *((_QWORD *)v18 + 3 * v11) == *((_QWORD *)v16 + 3 * v11)
           || !(unsigned int)WfpAleVerifyIdentitiesEqual(
                               (unsigned __int8 *)v18 + 24 * v11,
                               (unsigned __int8 *)v16 + 24 * v11,
                               0,
                               v12)
           && v12[0] )
      {
        v11 = (unsigned int)(v11 + 1);
        if ( (unsigned int)v11 >= v13 )
        {
          return v8;
        }
      }
    }
    return 0;
  }
  if ( (a1 & 1) != 0 )
  {
    return 0;
  }
  return v8;
}
