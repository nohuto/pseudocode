/*
 * XREFs of AssocCreateElement @ 0x180042530
 * Callers:
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x180019C2C (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x180042434 (-AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 *     _lambda_e0ab003af7022c2e349b40534e349708_::operator() @ 0x18011A180 (_lambda_e0ab003af7022c2e349b40534e349708_--operator().c)
 *     ?CreateAssocArrayForHostResolved@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180211C24 (-CreateAssocArrayForHostResolved@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     AssocElemCreateForKey @ 0x1802738E0 (AssocElemCreateForKey.c)
 *     AssocElemCreateForKey2 @ 0x1802739EC (AssocElemCreateForKey2.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1802E8100 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     CreateStoreIcon @ 0x180422CA4 (CreateStoreIcon.c)
 *     ?GatherDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@@Z @ 0x1804D14F4 (-GatherDefaultAssociations@@YAJAEAV-$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V-$CS.c)
 * Callees:
 *     ??0CAssocProgidElement@@QEAA@W4PROGID_ELEMENT_OPTIONS@@@Z @ 0x180042850 (--0CAssocProgidElement@@QEAA@W4PROGID_ELEMENT_OPTIONS@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocCreateElement(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  void *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  bool v13; // cf
  unsigned int v14; // edi
  __int64 v15; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rdi
  void **v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  _DWORD *v26; // rax
  _DWORD *v27; // rax
  _QWORD *v28; // rax
  _DWORD *v29; // rax
  __int64 v30; // rax
  _QWORD *v31; // rax
  __int64 v32; // rax
  _QWORD *v33; // rax
  __int64 v34; // rax
  _QWORD *v35; // rax
  __int64 v36; // rax
  _QWORD *v37; // rax
  _QWORD *v38; // rbx
  __int64 v39; // rax
  _QWORD *v40; // rax
  __int64 v41; // rax
  _DWORD *v42; // rax
  __int64 v43; // rax
  _DWORD *v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  _DWORD *v47; // rax

  *a3 = 0LL;
  v5 = *a1 - *(_QWORD *)&CLSID_AssocShellElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocShellElement.Data1 )
    v5 = a1[1] - *(_QWORD *)CLSID_AssocShellElement.Data4;
  if ( !v5 )
  {
    v27 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = (__int64)v27;
    if ( v27 )
    {
      v27[4] = 1;
      *((_QWORD *)v27 + 3) = 0LL;
      *(_QWORD *)v27 = &CAssocShellElement::`vftable'{for `IObjectWithQuerySource'};
      *((_QWORD *)v27 + 1) = &CAssocSystemExtElement::`vftable'{for `IAssociationElement'};
      *((_QWORD *)v27 + 4) = &CAssocShellElement::`vftable'{for `IPersistString2'};
      *((_QWORD *)v27 + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
      *((_QWORD *)v27 + 6) = 0LL;
      *((_QWORD *)v27 + 7) = 0xFFFFFFFF80000000uLL;
      v27[48] = 0;
      goto LABEL_16;
    }
    goto LABEL_46;
  }
  v6 = *a1 - *(_QWORD *)&CLSID_AssocProgidElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProgidElement.Data1 )
    v6 = a1[1] - *(_QWORD *)CLSID_AssocProgidElement.Data4;
  if ( !v6 )
  {
    v9 = operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
    {
      v10 = 0LL;
      goto LABEL_15;
    }
LABEL_46:
    v11 = 0LL;
    goto LABEL_16;
  }
  v7 = *a1 - *(_QWORD *)&CLSID_AssocProgidElementIgnoreUnknown.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProgidElementIgnoreUnknown.Data1 )
    v7 = a1[1] - *(_QWORD *)CLSID_AssocProgidElementIgnoreUnknown.Data4;
  if ( !v7 )
  {
    v9 = operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
    {
      v10 = 1LL;
      goto LABEL_15;
    }
    goto LABEL_46;
  }
  v8 = *a1 - *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 )
    v8 = a1[1] - *(_QWORD *)CLSID_AssocFixedProgidElement.Data4;
  if ( !v8 )
  {
    v9 = operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
    {
      v10 = 3LL;
LABEL_15:
      v11 = CAssocProgidElement::CAssocProgidElement(v9, v10);
LABEL_16:
      v12 = v11 + 8;
      v13 = v11 != 0;
      goto LABEL_17;
    }
    goto LABEL_46;
  }
  v17 = *a1 - *(_QWORD *)&CLSID_AssocProtocolElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProtocolElement.Data1 )
    v17 = a1[1] - *(_QWORD *)CLSID_AssocProtocolElement.Data4;
  if ( !v17 )
  {
    v9 = operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
    {
      v10 = 4LL;
      goto LABEL_15;
    }
    goto LABEL_46;
  }
  v18 = *a1 - *(_QWORD *)&CLSID_AssocProtocolElementIgnoreUnknown.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProtocolElementIgnoreUnknown.Data1 )
    v18 = a1[1] - *(_QWORD *)CLSID_AssocProtocolElementIgnoreUnknown.Data4;
  if ( !v18 )
  {
    v9 = operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
    {
      v10 = 5LL;
      goto LABEL_15;
    }
    goto LABEL_46;
  }
  v19 = *a1 - *(_QWORD *)&CLSID_AssocClsidElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocClsidElement.Data1 )
    v19 = a1[1] - *(_QWORD *)CLSID_AssocClsidElement.Data4;
  if ( !v19 )
  {
    v28 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v22 = v28;
    if ( v28 )
    {
      memset_0(v28, 0, 0xC8uLL);
      *v22 = &CAssocClsidElement::`vftable'{for `IObjectWithQuerySource'};
      v22[1] = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
      v22[4] = &CAssocClsidElement::`vftable'{for `IPersistString2'};
      v23 = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
      goto LABEL_34;
    }
LABEL_57:
    v22 = 0LL;
    goto LABEL_35;
  }
  v20 = *a1 - *(_QWORD *)&CLSID_AssocSystemElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocSystemElement.Data1 )
    v20 = a1[1] - *(_QWORD *)CLSID_AssocSystemElement.Data4;
  if ( !v20 )
  {
    v21 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v22 = v21;
    if ( v21 )
    {
      memset_0(v21, 0, 0xC8uLL);
      *v22 = &CAssocSystemExtElement::`vftable'{for `IObjectWithQuerySource'};
      v22[1] = &CAssocSystemExtElement::`vftable'{for `IAssociationElement'};
      v22[4] = &CAssocSystemExtElement::`vftable'{for `IPersistString2'};
      v23 = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
LABEL_34:
      v22[7] = 0xFFFFFFFF80000000uLL;
      *((_DWORD *)v22 + 4) = 1;
      v22[5] = v23;
LABEL_35:
      v12 = (__int64)(v22 + 1);
      v13 = v22 != 0LL;
      goto LABEL_17;
    }
    goto LABEL_57;
  }
  v24 = *a1 - *(_QWORD *)&CLSID_AssocPerceivedElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocPerceivedElement.Data1 )
    v24 = a1[1] - *(_QWORD *)CLSID_AssocPerceivedElement.Data4;
  if ( !v24 )
  {
    v29 = operator new(0xD0uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = (__int64)v29;
    if ( v29 )
    {
      v29[4] = 1;
      *((_QWORD *)v29 + 3) = 0LL;
      *((_QWORD *)v29 + 6) = 0LL;
      *((_QWORD *)v29 + 7) = 0xFFFFFFFF80000000uLL;
      v29[48] = 0;
      *(_QWORD *)v29 = &CAssocPerceivedElement::`vftable'{for `IObjectWithQuerySource'};
      *((_QWORD *)v29 + 1) = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
      *((_QWORD *)v29 + 4) = &CAssocPerceivedElement::`vftable'{for `IPersistString2'};
      *((_QWORD *)v29 + 5) = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
      *((_BYTE *)v29 + 200) = 0;
      goto LABEL_16;
    }
    goto LABEL_46;
  }
  v25 = *a1 - *(_QWORD *)&CLSID_AssocApplicationElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocApplicationElement.Data1 )
    v25 = a1[1] - *(_QWORD *)CLSID_AssocApplicationElement.Data4;
  if ( !v25 )
  {
    v26 = operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = (__int64)v26;
    if ( v26 )
    {
      v26[4] = 1;
      *((_QWORD *)v26 + 3) = 0LL;
      *((_QWORD *)v26 + 6) = 0LL;
      *((_QWORD *)v26 + 7) = 0xFFFFFFFF80000000uLL;
      v26[48] = 0;
      *(_QWORD *)v26 = &CAssocApplicationElement::`vftable'{for `IObjectWithQuerySource'};
      *((_QWORD *)v26 + 1) = &CAssocApplicationElement::`vftable'{for `IAssociationElement'};
      *((_QWORD *)v26 + 4) = &CAssocApplicationElement::`vftable'{for `IPersistString2'};
      *((_QWORD *)v26 + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
      *((_WORD *)v26 + 100) = 0;
      *((_QWORD *)v26 + 26) = 0LL;
      *((_QWORD *)v26 + 27) = 0LL;
      goto LABEL_16;
    }
    goto LABEL_46;
  }
  v30 = *a1 - *(_QWORD *)&CLSID_AssocFolderElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocFolderElement.Data1 )
    v30 = a1[1] - *(_QWORD *)CLSID_AssocFolderElement.Data4;
  if ( !v30 )
  {
    v31 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v22 = v31;
    if ( v31 )
    {
      memset_0(v31, 0, 0xC8uLL);
      *v22 = &CAssocFolderElement::`vftable'{for `IObjectWithQuerySource'};
      v22[1] = &CAssocFolderElement::`vftable'{for `IAssociationElement'};
      v22[4] = &CAssocFolderElement::`vftable'{for `IPersistString2'};
      v23 = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
      goto LABEL_34;
    }
    goto LABEL_57;
  }
  v32 = *a1 - *(_QWORD *)&CLSID_AssocStarElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocStarElement.Data1 )
    v32 = a1[1] - *(_QWORD *)CLSID_AssocStarElement.Data4;
  if ( !v32 )
  {
    v33 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v22 = v33;
    if ( v33 )
    {
      memset_0(v33, 0, 0xC8uLL);
      *v22 = &CAssocStarElement::`vftable'{for `IObjectWithQuerySource'};
      v22[1] = &CAssocStarElement::`vftable'{for `IAssociationElement'};
      v22[4] = &CAssocStarElement::`vftable'{for `IPersistString2'};
      v23 = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
      goto LABEL_34;
    }
    goto LABEL_57;
  }
  v34 = *a1 - *(_QWORD *)&CLSID_AssocClientElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocClientElement.Data1 )
    v34 = a1[1] - *(_QWORD *)CLSID_AssocClientElement.Data4;
  if ( !v34 )
  {
    v35 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v22 = v35;
    if ( v35 )
    {
      memset_0(v35, 0, 0xC8uLL);
      *v22 = &CAssocClientElement::`vftable'{for `IObjectWithQuerySource'};
      v22[1] = &CAssocClientElement::`vftable'{for `IAssociationElement'};
      v22[4] = &CAssocClientElement::`vftable'{for `IPersistString2'};
      v23 = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
      goto LABEL_34;
    }
    goto LABEL_57;
  }
  v36 = *a1 - *(_QWORD *)&CLSID_AssocExtensionElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocExtensionElement.Data1 )
    v36 = a1[1] - *(_QWORD *)CLSID_AssocExtensionElement.Data4;
  if ( v36 )
  {
    v39 = *a1 - *(_QWORD *)&CLSID_AssocUnknownProgidElement.Data1;
    if ( *a1 == *(_QWORD *)&CLSID_AssocUnknownProgidElement.Data1 )
      v39 = a1[1] - *(_QWORD *)CLSID_AssocUnknownProgidElement.Data4;
    if ( v39 )
    {
      v41 = *a1 - *(_QWORD *)&CLSID_AssocKindElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocKindElement.Data1 )
        v41 = a1[1] - *(_QWORD *)CLSID_AssocKindElement.Data4;
      if ( v41 )
      {
        v43 = *a1 - *(_QWORD *)&CLSID_AssocLocationElement.Data1;
        if ( *a1 == *(_QWORD *)&CLSID_AssocLocationElement.Data1 )
          v43 = a1[1] - *(_QWORD *)CLSID_AssocLocationElement.Data4;
        if ( v43 )
        {
          v45 = *a1 - *(_QWORD *)&CLSID_AssocFixedProgIdForFileElement.Data1;
          if ( *a1 == *(_QWORD *)&CLSID_AssocFixedProgIdForFileElement.Data1 )
            v45 = a1[1] - *(_QWORD *)CLSID_AssocFixedProgIdForFileElement.Data4;
          if ( v45 )
          {
            v46 = *a1 - *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1;
            if ( *a1 == *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1 )
              v46 = a1[1] - *(_QWORD *)CLSID_AssocSyncRootShellElement.Data4;
            if ( v46 )
              return (unsigned int)-2147221231;
            v47 = operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
            v11 = (__int64)v47;
            if ( v47 )
            {
              v47[4] = 1;
              *((_QWORD *)v47 + 3) = 0LL;
              *((_QWORD *)v47 + 6) = 0LL;
              *((_QWORD *)v47 + 7) = 0xFFFFFFFF80000000uLL;
              v47[48] = 0;
              *(_QWORD *)v47 = &CAssocSyncRootShellElement::`vftable'{for `IObjectWithQuerySource'};
              *((_QWORD *)v47 + 1) = &CAssocSyncRootShellElement::`vftable'{for `IAssociationElement'};
              *((_QWORD *)v47 + 4) = &CAssocSyncRootShellElement::`vftable'{for `IPersistString2'};
              *((_QWORD *)v47 + 5) = &CAssocSyncRootShellElement::`vftable'{for `IInitializeAssociations'};
              *((_QWORD *)v47 + 25) = &CAssocSyncRootShellElement::`vftable';
              *((_QWORD *)v47 + 26) = 0LL;
              goto LABEL_16;
            }
          }
          else
          {
            v9 = operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
            if ( v9 )
            {
              v10 = 11LL;
              goto LABEL_15;
            }
          }
          goto LABEL_46;
        }
        v44 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
        v11 = (__int64)v44;
        if ( !v44 )
          goto LABEL_46;
        v44[4] = 1;
        *((_QWORD *)v44 + 3) = 0LL;
        *((_QWORD *)v44 + 6) = 0LL;
        *((_QWORD *)v44 + 7) = 0xFFFFFFFF80000000uLL;
        v44[48] = 0;
        *(_QWORD *)v44 = &CAssocLocationElement::`vftable'{for `IObjectWithQuerySource'};
        *((_QWORD *)v44 + 1) = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
        *((_QWORD *)v44 + 4) = &CAssocLocationElement::`vftable'{for `IPersistString2'};
      }
      else
      {
        v42 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
        v11 = (__int64)v42;
        if ( !v42 )
          goto LABEL_46;
        v42[4] = 1;
        *((_QWORD *)v42 + 3) = 0LL;
        *((_QWORD *)v42 + 6) = 0LL;
        *((_QWORD *)v42 + 7) = 0xFFFFFFFF80000000uLL;
        v42[48] = 0;
        *(_QWORD *)v42 = &CAssocKindElement::`vftable'{for `IObjectWithQuerySource'};
        *((_QWORD *)v42 + 1) = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
        *((_QWORD *)v42 + 4) = &CAssocKindElement::`vftable'{for `IPersistString2'};
      }
      *(_QWORD *)(v11 + 40) = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
      goto LABEL_16;
    }
    v40 = operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v38 = v40;
    if ( v40 )
    {
      CAssocProgidElement::CAssocProgidElement(v40, 0LL);
      *v38 = &CAssocUnknownProgidElement::`vftable'{for `IObjectWithQuerySource'};
      v38[1] = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
      v38[4] = &CAssocUnknownProgidElement::`vftable'{for `IPersistString2'};
      goto LABEL_80;
    }
LABEL_81:
    v38 = 0LL;
    goto LABEL_82;
  }
  v37 = operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v38 = v37;
  if ( !v37 )
    goto LABEL_81;
  CAssocProgidElement::CAssocProgidElement(v37, 0LL);
  *v38 = &CAssocExtensionElement::`vftable'{for `IObjectWithQuerySource'};
  v38[1] = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
  v38[4] = &CAssocExtensionElement::`vftable'{for `IPersistString2'};
LABEL_80:
  v38[5] = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
LABEL_82:
  v12 = (__int64)(v38 + 1);
  v13 = v38 != 0LL;
LABEL_17:
  v14 = -2147221231;
  v15 = v12 & -(__int64)v13;
  if ( v15 )
  {
    v14 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v15)(v15, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return v14;
}
