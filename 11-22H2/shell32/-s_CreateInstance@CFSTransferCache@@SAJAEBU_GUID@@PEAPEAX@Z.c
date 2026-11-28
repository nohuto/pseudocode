/*
 * XREFs of ?s_CreateInstance@CFSTransferCache@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180554474
 * Callers:
 *     ?_GetFSTransferCache@CFSTransfer@@AEAAJPEAPEAUIFSTransferCache@@@Z @ 0x180550CA8 (-_GetFSTransferCache@CFSTransfer@@AEAAJPEAPEAUIFSTransferCache@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CFSTransferCache@@UEAAKXZ @ 0x18054D4E0 (-Release@CFSTransferCache@@UEAAKXZ.c)
 */

__int64 __fastcall CFSTransferCache::s_CreateInstance(const struct _GUID *a1, void **a2)
{
  CFSTransferCache *v3; // rax
  CFSTransferCache *v4; // rbx
  unsigned int v5; // edi

  *a2 = 0LL;
  v3 = (CFSTransferCache *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    *((_DWORD *)v3 + 2) = 1;
    *(_QWORD *)v3 = &CFSTransferCache::`vftable';
    *((_QWORD *)v3 + 2) = 0LL;
    *((_QWORD *)v3 + 3) = 0LL;
    *((_QWORD *)v3 + 4) = 0LL;
    *((_QWORD *)v3 + 5) = 0LL;
    *((_QWORD *)v3 + 6) = 0LL;
    *((_QWORD *)v3 + 7) = 0LL;
    *((_QWORD *)v3 + 8) = 0LL;
    *((_QWORD *)v3 + 9) = 0LL;
    *((_QWORD *)v3 + 10) = 0LL;
    *((_QWORD *)v3 + 11) = 0LL;
    *((_QWORD *)v3 + 12) = 0LL;
    *((_QWORD *)v3 + 13) = 0LL;
    *((_QWORD *)v3 + 14) = 0LL;
    *((_DWORD *)v3 + 30) = 0;
    v5 = QISearch(v3, &`CFSTransferCache::QueryInterface'::`2'::qit, &GUID_50d0699b_dc69_4543_b9cc_9645a0235fc5, a2);
    CFSTransferCache::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
