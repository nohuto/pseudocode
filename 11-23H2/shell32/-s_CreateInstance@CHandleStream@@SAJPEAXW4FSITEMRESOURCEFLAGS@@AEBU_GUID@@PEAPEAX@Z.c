/*
 * XREFs of ?s_CreateInstance@CHandleStream@@SAJPEAXW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180553C58
 * Callers:
 *     ?CFSItemResourcesAlternateData_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@0HW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180548450 (-CFSItemResourcesAlternateData_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@0HW4FSITEMRESOURCEFLAG.c)
 *     ?CFSItemResourcesData_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@0HW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1805485A0 (-CFSItemResourcesData_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@0HW4FSITEMRESOURCEFLAGS@@AEBU_G.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     SHDuplicateHandle @ 0x180248F50 (SHDuplicateHandle.c)
 *     ?Release@CHandleStream@@UEAAKXZ @ 0x18054CC40 (-Release@CHandleStream@@UEAAKXZ.c)
 */

__int64 __fastcall CHandleStream::s_CreateInstance(void *a1, int a2, const IID *a3, void **a4)
{
  char *v8; // rax
  void *v9; // rbx
  HRESULT v10; // edi

  v8 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 1;
    *(_QWORD *)v8 = &CHandleStream::`vftable';
    *((_QWORD *)v8 + 2) = 0LL;
    *(_OWORD *)(v8 + 24) = 0LL;
    *(_OWORD *)(v8 + 40) = 0LL;
    *((_DWORD *)v8 + 14) = a2;
    v10 = SHDuplicateHandle(a1, (LPHANDLE)v8 + 2);
    if ( v10 >= 0 )
      v10 = QISearch(v9, &`CHandleStream::QueryInterface'::`2'::qit, a3, a4);
    CHandleStream::Release((CHandleStream *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
