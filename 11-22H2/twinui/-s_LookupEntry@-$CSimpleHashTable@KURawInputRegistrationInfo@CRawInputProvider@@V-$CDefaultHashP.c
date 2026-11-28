/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBK@Z @ 0x180115008
 * Callers:
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x1803537F0 (-UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBKAEBURawInputRegistrationInfo@CRawInputProvider@@PEAU23@@Z @ 0x1803538C0 (-_AddUpdateItem@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHash.c)
 *     ?_RehashTable@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180353B54 (-_RehashTable@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashPo.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x1800806B4 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 *a3)
{
  unsigned int v5; // edx
  __int64 v6; // r11
  int v7; // r9d
  _DWORD *v8; // rcx

  v5 = CalculateZobelHash(a3, 4uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = (_DWORD *)(v6 + 32LL * v5);
    if ( *v8 != 2 )
      break;
    if ( v7 == -1 )
    {
      v7 = v5;
      goto LABEL_8;
    }
LABEL_6:
    if ( *v8 == 1 && v8[1] == *(_DWORD *)a3 )
      return v6 + 32LL * v5;
LABEL_8:
    v5 = (v5 + 1) % a2;
  }
  if ( *v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 32LL * v5;
}
