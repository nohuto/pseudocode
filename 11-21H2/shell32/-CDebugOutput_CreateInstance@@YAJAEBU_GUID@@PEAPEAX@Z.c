/*
 * XREFs of ?CDebugOutput_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180222708
 * Callers:
 *     ?IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z @ 0x180229E6C (-IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CDebugOutput@@UEAAKXZ @ 0x18022F2C0 (-Release@CDebugOutput@@UEAAKXZ.c)
 */

__int64 __fastcall CDebugOutput_CreateInstance(const struct _GUID *a1, void **a2)
{
  unsigned int v3; // edi
  _QWORD *v4; // rbx

  v3 = -2147024882;
  v4 = operator new(0x218uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v4[1] = 1LL;
    *v4 = &CDebugOutput::`vftable';
    *((_WORD *)v4 + 8) = 0;
    v3 = QISearch(v4, &`CDebugOutput::QueryInterface'::`2'::qit, &GUID_f7d6fbcf_779d_4963_9c4e_df502292d652, a2);
    CDebugOutput::Release((CDebugOutput *)v4);
  }
  return v3;
}
