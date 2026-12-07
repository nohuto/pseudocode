/*
 * XREFs of ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_s_ResetDefaultBrowserThreadProc@CBrowserRegistryCache@@SAKPEAX@Z
 *     ?GatherDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@@Z
 *     ?IsEffectiveDefault@CAssocHandler@@AEAAJPEA_N@Z
 *     SHCreateAssociationRegistration
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CApplicationAssociationRegistration@@UEAAKXZ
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
