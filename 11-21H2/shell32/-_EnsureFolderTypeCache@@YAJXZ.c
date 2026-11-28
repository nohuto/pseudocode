/*
 * XREFs of ?_EnsureFolderTypeCache@@YAJXZ @ 0x1800C1FA4
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800C1B90 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 * Callees:
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800DC4E0 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z @ 0x18016404C (--_G-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z.c)
 */

__int64 _EnsureFolderTypeCache(void)
{
  unsigned int v0; // ebx
  CByteHashTable *v2; // rax
  CByteHashTable *v3; // rax

  v0 = 0;
  if ( g_pftdCache )
    return v0;
  v2 = (CByteHashTable *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
  {
    g_pftdCache = 0LL;
    return (unsigned int)-2147024882;
  }
  *(_QWORD *)v2 = 0LL;
  *((_QWORD *)v2 + 1) = 0LL;
  *((_QWORD *)v2 + 2) = 0LL;
  *((_QWORD *)v2 + 3) = 0LL;
  *((_QWORD *)v2 + 4) = 0LL;
  g_pftdCache = v2;
  if ( (int)CByteHashTable::Create(v2, 0x35u, 8u, 4u, 8u, 0LL) < 0 )
  {
    if ( g_pftdCache )
      CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(g_pftdCache);
    v3 = 0LL;
    g_pftdCache = 0LL;
  }
  else
  {
    v3 = g_pftdCache;
  }
  if ( !v3 )
    return (unsigned int)-2147024882;
  return v0;
}
