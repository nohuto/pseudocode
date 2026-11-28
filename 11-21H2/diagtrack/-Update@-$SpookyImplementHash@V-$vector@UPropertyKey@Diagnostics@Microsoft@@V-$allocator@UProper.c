/*
 * XREFs of ?Update@?$SpookyImplementHash@V?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@@@SAXAEAVSpookyHash@@AEBV?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801401A8
 * Callers:
 *     ?CacheHash@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18013FD60 (-CacheHash@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18013FF60 (-CacheHash@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 */

void __fastcall SpookyImplementHash<std::vector<Microsoft::Diagnostics::PropertyKey>>::Update(
        SpookyHash *this,
        __int64 *a2)
{
  __int64 v2; // rdi
  __int64 i; // rbx
  char *v5; // rdx
  __int64 Src; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2[1];
  for ( i = *a2; i != v2; i += 40LL )
  {
    v5 = (char *)i;
    if ( *(_QWORD *)(i + 24) >= 8uLL )
      v5 = *(char **)i;
    SpookyHash::Update(this, v5, 2LL * *(_QWORD *)(i + 16));
    Src = *(_QWORD *)(i + 32);
    SpookyHash::Update(this, (char *)&Src, 8uLL);
  }
}
