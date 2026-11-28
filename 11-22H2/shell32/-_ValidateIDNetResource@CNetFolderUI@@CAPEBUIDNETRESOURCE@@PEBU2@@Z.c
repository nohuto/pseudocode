/*
 * XREFs of ?_ValidateIDNetResource@CNetFolderUI@@CAPEBUIDNETRESOURCE@@PEBU2@@Z @ 0x1805780B8
 * Callers:
 *     ?_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180577B84 (-_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 * Callees:
 *     ?StringCchLengthA@@YAJPEBD_KPEA_K@Z @ 0x1801C9D5E (-StringCchLengthA@@YAJPEBD_KPEA_K@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1801C9DC8 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

const struct IDNETRESOURCE *__fastcall CNetFolderUI::_ValidateIDNetResource(const struct IDNETRESOURCE *a1)
{
  __int64 v1; // rbx
  char *v2; // rsi
  char *v3; // rdi
  __int64 v4; // r11
  const char *v5; // rsi
  const unsigned __int16 *v6; // rsi
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( a1 )
  {
    v2 = (char *)a1 + 5;
    v3 = (char *)a1 + *(unsigned __int16 *)a1 - (((__int64)*((char *)a1 + 4) >> 63) & 2);
    if ( v3 > (char *)a1 + 5 && (int)StringCchLengthA((const char *)a1 + 5, v3 - v2, &v8) >= 0 )
    {
      v5 = &v2[v8 + 1];
      if ( *(char *)(v4 + 4) < 0 )
      {
        if ( (int)StringCchLengthA(v5, v3 - v5, &v8) < 0 )
          return (const struct IDNETRESOURCE *)v1;
        v5 += v8 + 1;
      }
      if ( (*(_BYTE *)(v4 + 4) & 0x40) != 0 )
      {
        if ( (int)StringCchLengthA(v5, v3 - v5, &v8) < 0 )
          return (const struct IDNETRESOURCE *)v1;
        v5 += v8 + 1;
      }
      if ( (*(_BYTE *)(v4 + 4) & 0x10) == 0 )
        return (const struct IDNETRESOURCE *)v4;
      if ( (int)StringCchLengthW((const unsigned __int16 *)v5, (unsigned __int64)(v3 - v5) >> 1, &v8) >= 0 )
      {
        v6 = (const unsigned __int16 *)&v5[2 * v8 + 2];
        if ( *(char *)(v4 + 4) < 0 )
        {
          if ( (int)StringCchLengthW(v6, (unsigned __int64)(v3 - (char *)v6) >> 1, &v8) < 0 )
            return (const struct IDNETRESOURCE *)v1;
          v6 += v8 + 1;
        }
        if ( (*(_BYTE *)(v4 + 4) & 0x40) == 0
          || (int)StringCchLengthW(v6, (unsigned __int64)(v3 - (char *)v6) >> 1, &v8) >= 0 )
        {
          return (const struct IDNETRESOURCE *)v4;
        }
      }
    }
  }
  return (const struct IDNETRESOURCE *)v1;
}
