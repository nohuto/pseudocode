/*
 * XREFs of ?_EnsureFolderTypeCache@@YAJXZ
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z
 */

__int64 _EnsureFolderTypeCache(void)
{
  unsigned int v0; // ebx
  CByteHashTable *v1; // rax
  CByteHashTable *v2; // rax

  v0 = 0;
  if ( g_pftdCache )
  {
    return v0;
  }
  v1 = (CByteHashTable *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v1 )
  {
    g_pftdCache = 0LL;
    return (unsigned int)-2147024882;
  }
  *(_QWORD *)v1 = 0LL;
  *((_QWORD *)v1 + 1) = 0LL;
  *((_QWORD *)v1 + 2) = 0LL;
  *((_QWORD *)v1 + 3) = 0LL;
  *((_QWORD *)v1 + 4) = 0LL;
  g_pftdCache = v1;
  if ( (int)CByteHashTable::Create(v1, 0x35u, 8, 4u, 8u, 0LL) < 0 )
  {
    if ( g_pftdCache )
    {
      CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(g_pftdCache);
    }
    v2 = 0LL;
    g_pftdCache = 0LL;
  }
  else
  {
    v2 = g_pftdCache;
  }
  if ( !v2 )
  {
    return (unsigned int)-2147024882;
  }
  return v0;
}
