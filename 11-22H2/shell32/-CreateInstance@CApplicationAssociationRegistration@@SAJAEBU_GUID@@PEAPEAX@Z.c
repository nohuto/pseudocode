/*
 * XREFs of ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DFEBC
 * Callers:
 *     SHCreateAssociationRegistration @ 0x1800DFEB0 (SHCreateAssociationRegistration.c)
 *     ?IsEffectiveDefault@CAssocHandler@@AEAAJPEA_N@Z @ 0x18033CD34 (-IsEffectiveDefault@CAssocHandler@@AEAAJPEA_N@Z.c)
 *     ?_s_ResetDefaultBrowserThreadProc@CBrowserRegistryCache@@SAKPEAX@Z @ 0x180555600 (-_s_ResetDefaultBrowserThreadProc@CBrowserRegistryCache@@SAKPEAX@Z.c)
 *     ?GatherDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@@Z @ 0x18055753C (-GatherDefaultAssociations@@YAJAEAV-$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V-$CS.c)
 * Callees:
 *     ?Release@CApplicationAssociationRegistration@@UEAAKXZ @ 0x1800DFF60 (-Release@CApplicationAssociationRegistration@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::CreateInstance(IID *riid, void **ppv)
{
  CApplicationAssociationRegistration *v4; // rax
  CApplicationAssociationRegistration *v5; // rbx
  unsigned int v6; // edi

  *ppv = 0LL;
  v4 = (CApplicationAssociationRegistration *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 6) = 1;
    *(_QWORD *)v4 = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistrationInternal'};
    *((_QWORD *)v4 + 1) = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistration'};
    *((_QWORD *)v4 + 2) = &CApplicationAssociationRegistration::`vftable'{for `ISetAppAsDefaultBrowser'};
    v6 = QISearch(v4, &`CApplicationAssociationRegistration::QueryInterface'::`2'::qit, riid, ppv);
    CApplicationAssociationRegistration::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
