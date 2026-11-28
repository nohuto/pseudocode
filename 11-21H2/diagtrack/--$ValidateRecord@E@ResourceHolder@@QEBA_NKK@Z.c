/*
 * XREFs of ??$ValidateRecord@E@ResourceHolder@@QEBA_NKK@Z @ 0x180130D0C
 * Callers:
 *     InitTablePointer_EventAttribsTable_ @ 0x18012FEEC (InitTablePointer_EventAttribsTable_.c)
 *     InitTablePointer_NamedQueryTable_ @ 0x18012FF58 (InitTablePointer_NamedQueryTable_.c)
 *     InitTablePointer_FilterTable_ @ 0x18012FFC4 (InitTablePointer_FilterTable_.c)
 *     InitTablePointer_MapTable_ @ 0x180130068 (InitTablePointer_MapTable_.c)
 *     InitTablePointer_TemplateTable_ @ 0x180130890 (InitTablePointer_TemplateTable_.c)
 *     ?Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z @ 0x180130900 (-Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z.c)
 *     ?ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z @ 0x180131508 (-ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z.c)
 *     InitTablePointer_ChannelTable_ @ 0x180131530 (InitTablePointer_ChannelTable_.c)
 *     ?GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribsResourceData@@@Z @ 0x18013159C (-GetProvAttribsResource@PublisherManifestResource@@QEBAKPEBUProvAttribsResource@@AEAUProvAttribs.c)
 *     InitTablePointer_EventFlagsTable_ @ 0x1801316E0 (InitTablePointer_EventFlagsTable_.c)
 *     InitTablePointer_CounterSetTable_ @ 0x180131750 (InitTablePointer_CounterSetTable_.c)
 * Callees:
 *     <none>
 */

bool __fastcall ResourceHolder::ValidateRecord<unsigned char>(_DWORD *a1, unsigned int a2, int a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // r8d
  bool result; // al

  v3 = a1[4] - *a1;
  result = 0;
  if ( a2 >= v3 )
  {
    v4 = a2 + a3;
    if ( v4 >= a2 && v4 <= v3 + *(_DWORD *)(*((_QWORD *)a1 + 2) + 4LL) )
      return 1;
  }
  return result;
}
