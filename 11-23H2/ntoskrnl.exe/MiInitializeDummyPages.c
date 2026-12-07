/*
 * XREFs of MiInitializeDummyPages
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     MiAllocateDummyPage
 *     MiFillPhysicalPages
 *     MiMakeValidPte
 *     MiSwizzleInvalidPte
 */

unsigned __int64 MiInitializeDummyPages()
{
  __int64 DummyPage; // rax
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rax
  ULONG_PTR v5; // rdi
  unsigned __int64 ValidPte; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  ULONG_PTR v9; // rdi
  unsigned __int64 v10; // rax
  __int64 v11; // rdx
  unsigned __int64 result; // rax

  DummyPage = MiAllocateDummyPage();
  v1 = MiSwizzleInvalidPte(32LL, DummyPage);
  *(_QWORD *)(v2 + 16) = v1;
  qword_140C697D0 = 0xAAAAAAAAAAAAAAABuLL * ((v2 + 0x220000000000LL) >> 4);
  MiFillPhysicalPages(qword_140C697D0, qword_140C697D0, 0LL);
  qword_140C697B0 = MiAllocateDummyPage();
  *(_QWORD *)(qword_140C697B0 + 16) = v1;
  qword_140C697B8 = 0xAAAAAAAAAAAAAAABuLL * ((qword_140C697B0 + 0x220000000000LL) >> 4);
  MiFillPhysicalPages(0xAAAAAAAAAAAAAAABuLL * ((qword_140C697B0 + 0x220000000000LL) >> 4), v3, 0xFFFFFFFFFFFFFFFFuLL);
  v4 = MiAllocateDummyPage();
  *(_QWORD *)(v4 + 16) = v1;
  v5 = 0xAAAAAAAAAAAAAAABuLL * ((v4 + 0x220000000000LL) >> 4);
  qword_140C69838 = v5;
  ValidPte = MiMakeValidPte(
               (((unsigned __int64)MmPfnDatabase >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
               qword_140C697D0,
               1);
  MiFillPhysicalPages(v5, v7, ValidPte);
  qword_140C69840 = ((qword_140C69838 & 0xFFFFFFFFFFLL) << 12) | MiMakeValidPte(
                                                                   (((unsigned __int64)MmPfnDatabase >> 9) & 0x7FFFFFFFF8LL)
                                                                 - 0x98000000000LL,
                                                                   qword_140C697D0,
                                                                   134217729) & 0xFFF0000000000FFFuLL;
  v8 = MiAllocateDummyPage();
  *(_QWORD *)(v8 + 16) = v1;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((v8 + 0x220000000000LL) >> 4);
  qword_140C69848 = v9;
  v10 = MiMakeValidPte((((unsigned __int64)MmPfnDatabase >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, qword_140C697B8, 1);
  MiFillPhysicalPages(v9, v11, v10);
  result = ((qword_140C69848 & 0xFFFFFFFFFFLL) << 12) | MiMakeValidPte(
                                                          (((unsigned __int64)MmPfnDatabase >> 9) & 0x7FFFFFFFF8LL)
                                                        - 0x98000000000LL,
                                                          qword_140C697B8,
                                                          134217729) & 0xFFF0000000000FFFuLL;
  qword_140C69850 = result;
  return result;
}
