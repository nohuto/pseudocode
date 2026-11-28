/*
 * XREFs of ?EnsureFileClassTables@@YA_NXZ @ 0x1800325A4
 * Callers:
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x1800324E4 (-_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z.c)
 * Callees:
 *     ?IsCacheOutOfDate@@YA_NXZ @ 0x180032634 (-IsCacheOutOfDate@@YA_NXZ.c)
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x1800CE408 (-FlushFileClassExclusive@@YAX_N@Z.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800DC4E0 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z @ 0x18016404C (--_G-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z.c)
 *     ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x1804BBEFC (-FlushFileHandlerExclusive@@YAX_N@Z.c)
 */

char EnsureFileClassTables(void)
{
  bool v0; // cl
  char v1; // di
  bool v3; // cl
  int Value; // ebx
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  CByteHashTable **v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  CByteHashTable **v11; // rax
  _QWORD *v12; // rax

  v1 = 0;
  if ( IsCacheOutOfDate() )
  {
    FlushFileClassExclusive(v0);
    FlushFileHandlerExclusive(v3);
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
    *(_DWORD *)Global_WindowsStorage_lProcessClassCount() = Value;
  }
  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
  {
    v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( v5 )
    {
      *v5 = 0LL;
      v5[1] = 0LL;
      v5[2] = 0LL;
      v5[3] = 0LL;
      v5[4] = 0LL;
    }
    else
    {
      v6 = 0LL;
    }
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() = v6;
    if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
    {
      v7 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
      if ( (int)CByteHashTable::Create(
                  *v7,
                  0,
                  0x48u,
                  2u,
                  8u,
                  (unsigned int (*)(const unsigned __int8 *, unsigned int, unsigned int))FileClassCalculateHashKeyCallback) < 0 )
      {
        v8 = (_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable();
        if ( *v8 )
          CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(*v8);
        *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() = 0LL;
      }
    }
  }
  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    v9 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v9 )
    {
      *v9 = 0LL;
      v9[1] = 0LL;
      v9[2] = 0LL;
      v9[3] = 0LL;
      v9[4] = 0LL;
    }
    else
    {
      v10 = 0LL;
    }
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = v10;
    if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
    {
      v11 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileHanderMap();
      if ( (int)CByteHashTable::Create(
                  *v11,
                  0,
                  0x20u,
                  2u,
                  8u,
                  (unsigned int (*)(const unsigned __int8 *, unsigned int, unsigned int))FileClassCalculateHashKeyCallback) < 0 )
      {
        v12 = (_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap();
        if ( *v12 )
          CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(*v12);
        *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = 0LL;
      }
    }
  }
  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable()
    && *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    return 1;
  }
  return v1;
}
