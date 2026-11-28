/*
 * XREFs of ??$ValidateRecord@E@ResourceHolder@@QEBA_NKK@Z @ 0x1800A65C0
 * Callers:
 *     InitTablePointer_TemplateTable_ @ 0x1800A6144 (InitTablePointer_TemplateTable_.c)
 *     ?Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z @ 0x1800A61B4 (-Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z.c)
 *     InitTablePointer_ChannelTable_ @ 0x1800A6E10 (InitTablePointer_ChannelTable_.c)
 *     InitTablePointer_MapTable_ @ 0x1800A6E7C (InitTablePointer_MapTable_.c)
 *     InitTablePointer_FilterTable_ @ 0x1800A7060 (InitTablePointer_FilterTable_.c)
 *     InitTablePointer_NamedQueryTable_ @ 0x1800A70CC (InitTablePointer_NamedQueryTable_.c)
 *     InitTablePointer_EventAttribsTable_ @ 0x1800A7138 (InitTablePointer_EventAttribsTable_.c)
 *     InitTablePointer_EventFlagsTable_ @ 0x1800A71A4 (InitTablePointer_EventFlagsTable_.c)
 *     InitTablePointer_CounterSetTable_ @ 0x1800A7214 (InitTablePointer_CounterSetTable_.c)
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
