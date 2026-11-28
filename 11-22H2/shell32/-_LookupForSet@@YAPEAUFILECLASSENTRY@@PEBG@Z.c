/*
 * XREFs of ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x18053C478
 * Callers:
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x18053C594 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 * Callees:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180034820 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180259D6C (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x18053C09C (-EnsureFileClassTables@@YA_NXZ.c)
 *     ?GetItemPtr@?$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z @ 0x18053C30C (-GetItemPtr@-$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z.c)
 */

struct FILECLASSENTRY *__fastcall _LookupForSet(const unsigned __int8 *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  CByteHashTable **v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  CByteHashTable *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  CByteHashTable **v11; // rax
  unsigned __int8 *v13; // [rsp+30h] [rbp-88h]
  unsigned __int8 *v14[2]; // [rsp+40h] [rbp-78h] BYREF
  unsigned __int8 Src[48]; // [rsp+50h] [rbp-68h] BYREF
  char v16[32]; // [rsp+80h] [rbp-38h] BYREF

  v14[0] = 0LL;
  if ( EnsureFileClassTables() )
  {
    v4 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable(v3, v2);
    if ( (int)CHashTableOfStructs<FILECLASSENTRY>::GetItemPtr(*v4, a1, v14) < 0 )
    {
      memset_0(Src, 0, 0x48uLL);
      `vector constructor iterator'(v16, 8LL, 3LL, (void (__fastcall *)(char *))Microsoft::WRL::AgileRef::AgileRef);
      v7 = *(CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable(v6, v5);
      v8 = -1LL;
      do
        ++v8;
      while ( *(_WORD *)&a1[2 * v8] );
      if ( (int)CByteHashTable::_AddUpdateItem(v7, 1, a1, 2 * (int)v8 + 2, Src, 0x48u, v13, 0) >= 0 )
      {
        v11 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable(v10, v9);
        CHashTableOfStructs<FILECLASSENTRY>::GetItemPtr(*v11, a1, v14);
      }
    }
  }
  return (struct FILECLASSENTRY *)v14[0];
}
