/*
 * XREFs of ?s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z @ 0x180034EA8
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x180033A20 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 * Callees:
 *     ??0CFolderTypeDescription@@AEAA@AEBU_GUID@@@Z @ 0x180034F50 (--0CFolderTypeDescription@@AEAA@AEBU_GUID@@@Z.c)
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x180035020 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CFolderTypeDescription::s_CreateInstance(const struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  CFolderTypeDescription *v5; // rax
  CFolderTypeDescription *v6; // rax
  CFolderTypeDescription *v7; // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v5 = (CFolderTypeDescription *)operator new(0x4B0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v6 = CFolderTypeDescription::CFolderTypeDescription(v5, a1), (v7 = v6) != 0LL) )
  {
    v8 = QISearch(
           v6,
           &`CFolderTypeDescription::QueryInterface'::`2'::qit,
           &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
           a3);
    CFolderTypeDescription::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
