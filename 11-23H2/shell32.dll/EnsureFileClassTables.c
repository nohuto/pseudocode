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
  __int64 v0; // rdx
  __int64 v1; // rcx
  char v2; // di
  int Value; // ebx
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  CByteHashTable **v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  void **v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rax
  _QWORD *v21; // rbx
  CByteHashTable **v22; // rax
  void **v23; // rax

  v2 = 0;
  if ( IsCacheOutOfDate() )
  {
    FlushFileClassExclusive();
    FlushFileHandlerExclusive();
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
    *(_DWORD *)Global_WindowsStorage_lProcessClassCount() = Value;
  }
  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v1, v0) )
  {
    v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v4;
    if ( v4 )
    {
      *v4 = 0LL;
      v4[1] = 0LL;
      v4[2] = 0LL;
      v4[3] = 0LL;
      v4[4] = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v6, v5) = v7;
    if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v9, v8) )
    {
      v12 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable(v11, v10);
      if ( (int)CByteHashTable::Create(
                  *v12,
                  0,
                  72,
                  2u,
                  8u,
                  (unsigned int (*)(const unsigned __int8 *, unsigned int, unsigned int))FileClassCalculateHashKeyCallback) < 0 )
      {
        v15 = (void **)Global_WindowsStorage_Untyped_pFileClassCacheTable(v14, v13);
        if ( *v15 )
        {
          CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(*v15);
        }
        *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v17, v16) = 0LL;
      }
    }
  }
  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    v20 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v21 = v20;
    if ( v20 )
    {
      *v20 = 0LL;
      v20[1] = 0LL;
      v20[2] = 0LL;
      v20[3] = 0LL;
      v20[4] = 0LL;
    }
    else
    {
      v21 = 0LL;
    }
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = v21;
    if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
    {
      v22 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileHanderMap();
      if ( (int)CByteHashTable::Create(
                  *v22,
                  0,
                  32,
                  2u,
                  8u,
                  (unsigned int (*)(const unsigned __int8 *, unsigned int, unsigned int))FileClassCalculateHashKeyCallback) < 0 )
      {
        v23 = (void **)Global_WindowsStorage_Untyped_pFileHanderMap();
        if ( *v23 )
        {
          CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(*v23);
        }
        *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = 0LL;
      }
    }
  }
  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v19, v18)
    && *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    return 1;
  }
  return v2;
}
