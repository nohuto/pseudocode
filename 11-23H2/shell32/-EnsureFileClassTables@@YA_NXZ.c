/*
 * XREFs of ?EnsureFileClassTables@@YA_NXZ @ 0x18053B9FC
 * Callers:
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x18053BDD8 (-_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z.c)
 * Callees:
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x180061810 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z @ 0x1801A1560 (--_G-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z.c)
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x1801D0C5A (-FlushFileClassExclusive@@YAX_N@Z.c)
 *     ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x18053BC04 (-FlushFileHandlerExclusive@@YAX_N@Z.c)
 *     ?IsCacheOutOfDate@@YA_NXZ @ 0x18053BCA8 (-IsCacheOutOfDate@@YA_NXZ.c)
 */

char EnsureFileClassTables(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  char v2; // di
  bool v3; // cl
  int Value; // ebx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  CByteHashTable **v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  void **v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // rbx
  CByteHashTable **v23; // rax
  void **v24; // rax

  v2 = 0;
  if ( IsCacheOutOfDate() )
  {
    FlushFileClassExclusive();
    FlushFileHandlerExclusive(v3);
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
    *(_DWORD *)Global_WindowsStorage_lProcessClassCount() = Value;
  }
  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v1, v0) )
  {
    v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v5;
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
      v8 = 0LL;
    }
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v7, v6) = v8;
    if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v10, v9) )
    {
      v13 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable(v12, v11);
      if ( CByteHashTable::Create(
             *v13,
             0,
             72,
             2u,
             8u,
             (unsigned int (*)(const unsigned __int8 *, unsigned int, unsigned int))FileClassCalculateHashKeyCallback) < 0 )
      {
        v16 = (void **)Global_WindowsStorage_Untyped_pFileClassCacheTable(v15, v14);
        if ( *v16 )
          CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(*v16);
        *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v18, v17) = 0LL;
      }
    }
  }
  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    v21 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v22 = v21;
    if ( v21 )
    {
      *v21 = 0LL;
      v21[1] = 0LL;
      v21[2] = 0LL;
      v21[3] = 0LL;
      v21[4] = 0LL;
    }
    else
    {
      v22 = 0LL;
    }
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = v22;
    if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
    {
      v23 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileHanderMap();
      if ( CByteHashTable::Create(
             *v23,
             0,
             32,
             2u,
             8u,
             (unsigned int (*)(const unsigned __int8 *, unsigned int, unsigned int))FileClassCalculateHashKeyCallback) < 0 )
      {
        v24 = (void **)Global_WindowsStorage_Untyped_pFileHanderMap();
        if ( *v24 )
          CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(*v24);
        *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = 0LL;
      }
    }
  }
  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v20, v19)
    && *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    return 1;
  }
  return v2;
}
