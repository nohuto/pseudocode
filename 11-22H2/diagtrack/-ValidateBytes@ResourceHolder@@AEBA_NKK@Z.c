/*
 * XREFs of ?ValidateBytes@ResourceHolder@@AEBA_NKK@Z @ 0x1800A65F4
 * Callers:
 *     InitTablePointer_TemplateTable_ @ 0x1800A6144 (InitTablePointer_TemplateTable_.c)
 *     ?Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z @ 0x1800A61B4 (-Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z.c)
 *     ?ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z @ 0x1800A6DE8 (-ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z.c)
 *     InitTablePointer_ChannelTable_ @ 0x1800A6E10 (InitTablePointer_ChannelTable_.c)
 *     InitTablePointer_MapTable_ @ 0x1800A6E7C (InitTablePointer_MapTable_.c)
 *     ?GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribsResourceData@@@Z @ 0x1800A6EE8 (-GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribs.c)
 *     InitTablePointer_FilterTable_ @ 0x1800A7060 (InitTablePointer_FilterTable_.c)
 *     InitTablePointer_NamedQueryTable_ @ 0x1800A70CC (InitTablePointer_NamedQueryTable_.c)
 *     InitTablePointer_EventAttribsTable_ @ 0x1800A7138 (InitTablePointer_EventAttribsTable_.c)
 *     InitTablePointer_EventFlagsTable_ @ 0x1800A71A4 (InitTablePointer_EventFlagsTable_.c)
 *     InitTablePointer_CounterSetTable_ @ 0x1800A7214 (InitTablePointer_CounterSetTable_.c)
 * Callees:
 *     <none>
 */

bool __fastcall ResourceHolder::ValidateBytes(ResourceHolder *this, unsigned int a2, int a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // r8d
  bool result; // al

  v3 = *((_DWORD *)this + 4) - *(_DWORD *)this;
  result = a2 >= v3 && (v4 = a2 + a3, v4 >= a2) && v4 <= v3 + *(_DWORD *)(*((_QWORD *)this + 2) + 4LL);
  return result;
}
