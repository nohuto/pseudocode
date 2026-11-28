/*
 * XREFs of ??0CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@$$QEAV?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@PEB_W_N@Z @ 0x1800A2AA0
 * Callers:
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEB_W@Z @ 0x1800A23C4 (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18003E020 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?FindProvAttrib@PublisherManifestResource@@QEBAPEBUProvAttribsResource@@TProvAttribsId@@@Z @ 0x1800A2B3C (-FindProvAttrib@PublisherManifestResource@@QEBAPEBUProvAttribsResource@@TProvAttribsId@@@Z.c)
 *     ?GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribsResourceData@@@Z @ 0x1800A3928 (-GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribs.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::EventMetadata::CProvider::CProvider(_QWORD *a1, __int64 *a2, _WORD *a3)
{
  __int64 v5; // rax
  void **v6; // rsi
  const struct ProvAttribsResource *ProvAttrib; // rax
  PublisherManifestResource *v8; // rcx
  _BYTE v10[8]; // [rsp+20h] [rbp-18h] BYREF
  _WORD *v11; // [rsp+28h] [rbp-10h]

  v5 = *a2;
  *a2 = 0LL;
  *a1 = v5;
  v6 = (void **)(a1 + 1);
  a1[1] = 0LL;
  a1[3] = 0LL;
  a1[4] = 7LL;
  *((_WORD *)a1 + 4) = 0;
  ProvAttrib = (const struct ProvAttribsResource *)PublisherManifestResource::FindProvAttrib(*a1, 268435457LL);
  if ( ProvAttrib
    && !PublisherManifestResource::GetProvAttribsResource(v8, ProvAttrib, (struct ProvAttribsResourceData *)v10)
    && v11 )
  {
    a3 = v11;
  }
  std::wstring::assign(v6, a3);
  return a1;
}
