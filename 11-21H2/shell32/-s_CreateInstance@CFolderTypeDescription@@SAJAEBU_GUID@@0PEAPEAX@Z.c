/*
 * XREFs of ?s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800C1E28
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800C1B90 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 * Callees:
 *     ??0CFolderTypeDescription@@AEAA@AEBU_GUID@@@Z @ 0x1800C1EE0 (--0CFolderTypeDescription@@AEAA@AEBU_GUID@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1CFolderTypeDescription@@AEAA@XZ @ 0x180250FB4 (--1CFolderTypeDescription@@AEAA@XZ.c)
 */

__int64 __fastcall CFolderTypeDescription::s_CreateInstance(const struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  CFolderTypeDescription *v5; // rax
  CFolderTypeDescription *v6; // rax
  volatile signed __int32 *v7; // rbx
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = (CFolderTypeDescription *)operator new(0x4B0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v6 = CFolderTypeDescription::CFolderTypeDescription(v5, a1), (v7 = (volatile signed __int32 *)v6) != 0LL) )
  {
    v8 = QISearch(
           v6,
           &`CFolderTypeDescription::QueryInterface'::`2'::qit,
           &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
           a3);
    if ( _InterlockedExchangeAdd(v7 + 4, 0xFFFFFFFF) == 1 )
    {
      CFolderTypeDescription::~CFolderTypeDescription((CFolderTypeDescription *)v7);
      operator delete((void *)v7, 0x4B0uLL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
