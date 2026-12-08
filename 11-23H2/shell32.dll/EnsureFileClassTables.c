/*
 * XREFs of ?EnsureFileClassTables@@YA_NXZ
 * Callers:
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z
 *     ?FlushFileClassExclusive@@YAX_N@Z
 *     ?FlushFileHandlerExclusive@@YAX_N@Z
 *     ?IsCacheOutOfDate@@YA_NXZ
 */

char EnsureFileClassTables(void)
{
  char v0; // di
  int Value; // ebx
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  CByteHashTable **v4; // rax
  void **v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  CByteHashTable **v8; // rax
  void **v9; // rax

  v0 = 0;
  if ( IsCacheOutOfDate() )
  {
    FlushFileClassExclusive();
    FlushFileHandlerExclusive();
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
    *(_DWORD *)Global_WindowsStorage_lProcessClassCount() = Value;
  }
  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
  {
    v2 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v3 = v2;
    if ( v2 )
    {
      *v2 = 0LL;
      v2[1] = 0LL;
      v2[2] = 0LL;
      v2[3] = 0LL;
      v2[4] = 0LL;
    }
    else
    {
      v3 = 0LL;
    }
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() = v3;
    if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
    {
      v4 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
      if ( (int)CByteHashTable::Create(
                  *v4,
                  0,
                  72,
                  2u,
                  8u,
                  (unsigned int (*)(const unsigned __int8 *, unsigned int, unsigned int))FileClassCalculateHashKeyCallback) < 0 )
      {
        v5 = (void **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
        if ( *v5 )
        {
          CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(*v5);
        }
        *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() = 0LL;
      }
    }
  }
  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      *v6 = 0LL;
      v6[1] = 0LL;
      v6[2] = 0LL;
      v6[3] = 0LL;
      v6[4] = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = v7;
    if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
    {
      v8 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileHanderMap();
      if ( (int)CByteHashTable::Create(
                  *v8,
                  0,
                  32,
                  2u,
                  8u,
                  (unsigned int (*)(const unsigned __int8 *, unsigned int, unsigned int))FileClassCalculateHashKeyCallback) < 0 )
      {
        v9 = (void **)Global_WindowsStorage_Untyped_pFileHanderMap();
        if ( *v9 )
        {
          CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(*v9);
        }
        *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = 0LL;
      }
    }
  }
  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable()
    && *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    return 1;
  }
  return v0;
}
