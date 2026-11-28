/*
 * XREFs of ?_ValidateIDNetResource@CNetFolderUI@@CAPEBUIDNETRESOURCE@@PEBU2@@Z @ 0x1804DEFB4
 * Callers:
 *     ?_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1804DE9B4 (-_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 * Callees:
 *     ?StringCchLengthA@@YAJPEBD_KPEA_K@Z @ 0x18042AE34 (-StringCchLengthA@@YAJPEBD_KPEA_K@Z.c)
 *     ?UnalignedStringCchLengthW@@YAJPEFBG_KPEA_K@Z @ 0x18042AE9C (-UnalignedStringCchLengthW@@YAJPEFBG_KPEA_K@Z.c)
 */

const struct IDNETRESOURCE *__fastcall CNetFolderUI::_ValidateIDNetResource(const struct IDNETRESOURCE *a1)
{
  __int64 v1; // rbx
  char *v2; // rsi
  char *v3; // rdi
  __int64 v4; // r11
  const char *v5; // rsi
  char v6; // al
  char v7; // al
  const unsigned __int16 *v8; // rsi
  unsigned __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( a1 )
  {
    v2 = (char *)a1 + 5;
    v3 = (char *)a1 + *(unsigned __int16 *)a1 - (((__int64)*((char *)a1 + 4) >> 63) & 2);
    if ( v3 > (char *)a1 + 5 && (int)StringCchLengthA((const char *)a1 + 5, v3 - v2, &v10) >= 0 )
    {
      v5 = &v2[v10 + 1];
      v6 = *(_BYTE *)(v4 + 4);
      if ( v6 < 0 )
      {
        if ( (int)StringCchLengthA(v5, v3 - v5, &v10) < 0 )
          return (const struct IDNETRESOURCE *)v1;
        v5 += v10 + 1;
        v6 = *(_BYTE *)(v4 + 4);
      }
      if ( (v6 & 0x40) != 0 )
      {
        if ( (int)StringCchLengthA(v5, v3 - v5, &v10) < 0 )
          return (const struct IDNETRESOURCE *)v1;
        v5 += v10 + 1;
        v6 = *(_BYTE *)(v4 + 4);
      }
      if ( (v6 & 0x10) == 0 )
        return (const struct IDNETRESOURCE *)v4;
      if ( (int)UnalignedStringCchLengthW((const unsigned __int16 *)v5, (unsigned __int64)(v3 - v5) >> 1, &v10) >= 0 )
      {
        v7 = *(_BYTE *)(v4 + 4);
        v8 = (const unsigned __int16 *)&v5[2 * v10 + 2];
        if ( v7 < 0 )
        {
          if ( (int)UnalignedStringCchLengthW(v8, (unsigned __int64)(v3 - (char *)v8) >> 1, &v10) < 0 )
            return (const struct IDNETRESOURCE *)v1;
          v7 = *(_BYTE *)(v4 + 4);
          v8 += v10 + 1;
        }
        if ( (v7 & 0x40) == 0 || (int)UnalignedStringCchLengthW(v8, (unsigned __int64)(v3 - (char *)v8) >> 1, &v10) >= 0 )
          return (const struct IDNETRESOURCE *)v4;
      }
    }
  }
  return (const struct IDNETRESOURCE *)v1;
}
