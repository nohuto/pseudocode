/*
 * XREFs of ?CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z
 * Callers:
 *     ?Init@CEnumLock@@QEAAJPEAPEAVCEventResult@@@Z
 *     ?Initialize@CItemStore@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?QueryInterface@CRefCountedCriticalSection@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CRefCountedCriticalSection@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRefCountedCriticalSection_CreateInstance(struct ICriticalSection **a1)
{
  char *v2; // rax
  char *v3; // rbx
  int FreeThreadedMarshaler; // edi

  *a1 = 0LL;
  v2 = (char *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    *(_QWORD *)v2 = &CRefCountedCriticalSection::`vftable'{for `ICriticalSection'};
    *((_QWORD *)v2 + 1) = &CRefCountedCriticalSection::`vftable'{for `IAgileObject'};
    *((_DWORD *)v2 + 4) = 1;
    *((_QWORD *)v2 + 8) = 0LL;
    InitializeCriticalSection((LPCRITICAL_SECTION)(v2 + 24));
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v3, (LPUNKNOWN *)v3 + 8);
    if ( FreeThreadedMarshaler >= 0 )
    {
      FreeThreadedMarshaler = CRefCountedCriticalSection::QueryInterface(
                                (CRefCountedCriticalSection *)v3,
                                &GUID_7394f19c_a0b4_4890_9a86_07e07ea89c04,
                                (void **)a1);
    }
    CRefCountedCriticalSection::Release((CRefCountedCriticalSection *)v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)FreeThreadedMarshaler;
}
