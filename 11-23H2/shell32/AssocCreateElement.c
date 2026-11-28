/*
 * XREFs of AssocCreateElement @ 0x18000B4C0
 * Callers:
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x180008AFC (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x18000B3B4 (-AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 *     _lambda_d694473eca8714b8a50ef0ac9e801d20_::operator() @ 0x180115E04 (_lambda_d694473eca8714b8a50ef0ac9e801d20_--operator().c)
 *     GetStoreIconPath @ 0x180121608 (GetStoreIconPath.c)
 *     ?CreateAssocArrayForHostResolved@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180272CCC (-CreateAssocArrayForHostResolved@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     AssocElemCreateForKey @ 0x1802B6D20 (AssocElemCreateForKey.c)
 *     AssocElemCreateForKey2 @ 0x1802B6E2C (AssocElemCreateForKey2.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x18033AB2C (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     CreateStoreIcon @ 0x1804A798C (CreateStoreIcon.c)
 *     ?GatherDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@@Z @ 0x180556C5C (-GatherDefaultAssociations@@YAJAEAV-$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V-$CS.c)
 * Callees:
 *     ??0CAssocProgidElement@@QEAA@W4PROGID_ELEMENT_OPTIONS@@@Z @ 0x18000B078 (--0CAssocProgidElement@@QEAA@W4PROGID_ELEMENT_OPTIONS@@@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocCreateElement(const GUID *a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rbx
  const GUID *v6; // r9
  const GUID *v7; // r9
  const GUID *v8; // r9
  const GUID *v9; // r9
  const GUID *v10; // r9
  const GUID *v11; // r9
  const GUID *v12; // r9
  const GUID *v13; // r9
  const GUID *v14; // r9
  const GUID *v15; // r9
  _DWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  bool v19; // cf
  unsigned int v20; // edi
  void *v22; // rax
  int v23; // edx
  _QWORD *v24; // rax
  _QWORD *v25; // rdi
  void **v26; // rax
  _DWORD *v27; // rax
  _QWORD *v28; // rax
  _DWORD *v29; // rax
  const GUID *v30; // r9
  _QWORD *v31; // rax
  const GUID *v32; // r9
  _QWORD *v33; // rax
  const GUID *v34; // r9
  _QWORD *v35; // rax
  const GUID *v36; // r9
  _QWORD *v37; // rax
  _QWORD *v38; // rbx
  const GUID *v39; // r9
  _QWORD *v40; // rax
  const GUID *v41; // r9
  _DWORD *v42; // rax
  const GUID *v43; // r9
  _DWORD *v44; // rax
  const GUID *v45; // r9
  _DWORD *v46; // rax

  *a3 = 0LL;
  v4 = 0LL;
  if ( IsEqualGUID(a1, &CLSID_AssocShellElement) )
  {
    v27 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v17 = (__int64)v27;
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
      goto LABEL_13;
    }
    goto LABEL_65;
  }
  if ( IsEqualGUID(v6, &CLSID_AssocProgidElement) )
  {
    v22 = operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v22 )
      goto LABEL_65;
    v23 = 0;
    goto LABEL_20;
  }
  if ( IsEqualGUID(v7, &CLSID_AssocProgidElementIgnoreUnknown) )
  {
    v22 = operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v22 )
      goto LABEL_65;
    v23 = 1;
    goto LABEL_20;
  }
  if ( IsEqualGUID(v8, &CLSID_AssocFixedProgidElement) )
  {
    v22 = operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v22 )
      goto LABEL_65;
    v23 = 3;
LABEL_20:
    v17 = CAssocProgidElement::CAssocProgidElement((__int64)v22, v23);
    goto LABEL_13;
  }
  if ( IsEqualGUID(v9, &CLSID_AssocProtocolElement) )
  {
    v22 = operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v22 )
      goto LABEL_65;
    v23 = 4;
    goto LABEL_20;
  }
  if ( IsEqualGUID(v10, &CLSID_AssocProtocolElementIgnoreUnknown) )
  {
    v22 = operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v22 )
      goto LABEL_65;
    v23 = 5;
    goto LABEL_20;
  }
  if ( IsEqualGUID(v11, &CLSID_AssocClsidElement) )
  {
    v28 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v25 = v28;
    if ( !v28 )
      goto LABEL_27;
    memset_0(v28, 0, 0xC8uLL);
    *v25 = &CAssocClsidElement::`vftable'{for `IObjectWithQuerySource'};
    v25[1] = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
    v25[4] = &CAssocClsidElement::`vftable'{for `IPersistString2'};
    v26 = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
    goto LABEL_25;
  }
  if ( IsEqualGUID(v12, &CLSID_AssocSystemElement) )
  {
    v24 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v25 = v24;
    if ( !v24 )
      goto LABEL_27;
    memset_0(v24, 0, 0xC8uLL);
    *v25 = &CAssocSystemExtElement::`vftable'{for `IObjectWithQuerySource'};
    v25[1] = &CAssocSystemExtElement::`vftable'{for `IAssociationElement'};
    v25[4] = &CAssocSystemExtElement::`vftable'{for `IPersistString2'};
    v26 = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
LABEL_25:
    v25[7] = 0xFFFFFFFF80000000uLL;
    *((_DWORD *)v25 + 4) = 1;
    v25[5] = v26;
LABEL_26:
    v18 = (__int64)(v25 + 1);
    v19 = v25 != 0LL;
    goto LABEL_14;
  }
  if ( IsEqualGUID(v13, &CLSID_AssocPerceivedElement) )
  {
    v29 = operator new(0xD0uLL, (const struct std::nothrow_t *)&std::nothrow);
    v17 = (__int64)v29;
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
      goto LABEL_13;
    }
    goto LABEL_65;
  }
  if ( IsEqualGUID(v14, &CLSID_AssocApplicationElement) )
  {
    v16 = operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
    v17 = (__int64)v16;
    if ( v16 )
    {
      v16[4] = 1;
      *((_QWORD *)v16 + 3) = 0LL;
      *((_QWORD *)v16 + 6) = 0LL;
      *((_QWORD *)v16 + 7) = 0xFFFFFFFF80000000uLL;
      v16[48] = 0;
      *(_QWORD *)v16 = &CAssocApplicationElement::`vftable'{for `IObjectWithQuerySource'};
      *((_QWORD *)v16 + 1) = &CAssocApplicationElement::`vftable'{for `IAssociationElement'};
      *((_QWORD *)v16 + 4) = &CAssocApplicationElement::`vftable'{for `IPersistString2'};
      *((_QWORD *)v16 + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
      *((_WORD *)v16 + 100) = 0;
      *((_QWORD *)v16 + 26) = 0LL;
      *((_QWORD *)v16 + 27) = 0LL;
LABEL_13:
      v18 = v17 + 8;
      v19 = v17 != 0;
LABEL_14:
      v4 = v18 & -(__int64)v19;
      goto LABEL_15;
    }
LABEL_65:
    v17 = 0LL;
    goto LABEL_13;
  }
  if ( IsEqualGUID(v15, &CLSID_AssocFolderElement) )
  {
    v31 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v25 = v31;
    if ( v31 )
    {
      memset_0(v31, 0, 0xC8uLL);
      *v25 = &CAssocFolderElement::`vftable'{for `IObjectWithQuerySource'};
      v25[1] = &CAssocFolderElement::`vftable'{for `IAssociationElement'};
      v25[4] = &CAssocFolderElement::`vftable'{for `IPersistString2'};
      v26 = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
      goto LABEL_25;
    }
LABEL_27:
    v25 = 0LL;
    goto LABEL_26;
  }
  if ( IsEqualGUID(v30, &CLSID_AssocStarElement) )
  {
    v33 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v25 = v33;
    if ( v33 )
    {
      memset_0(v33, 0, 0xC8uLL);
      *v25 = &CAssocStarElement::`vftable'{for `IObjectWithQuerySource'};
      v25[1] = &CAssocStarElement::`vftable'{for `IAssociationElement'};
      v25[4] = &CAssocStarElement::`vftable'{for `IPersistString2'};
      v26 = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
      goto LABEL_25;
    }
    goto LABEL_27;
  }
  if ( IsEqualGUID(v32, &CLSID_AssocClientElement) )
  {
    v35 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v25 = v35;
    if ( v35 )
    {
      memset_0(v35, 0, 0xC8uLL);
      *v25 = &CAssocClientElement::`vftable'{for `IObjectWithQuerySource'};
      v25[1] = &CAssocClientElement::`vftable'{for `IAssociationElement'};
      v25[4] = &CAssocClientElement::`vftable'{for `IPersistString2'};
      v26 = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
      goto LABEL_25;
    }
    goto LABEL_27;
  }
  if ( IsEqualGUID(v34, &CLSID_AssocExtensionElement) )
  {
    v37 = operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v38 = v37;
    if ( v37 )
    {
      CAssocProgidElement::CAssocProgidElement((__int64)v37, 0);
      *v38 = &CAssocExtensionElement::`vftable'{for `IObjectWithQuerySource'};
      v38[1] = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
      v38[4] = &CAssocExtensionElement::`vftable'{for `IPersistString2'};
LABEL_52:
      v38[5] = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
LABEL_54:
      v18 = (__int64)(v38 + 1);
      v19 = v38 != 0LL;
      goto LABEL_14;
    }
    goto LABEL_53;
  }
  if ( IsEqualGUID(v36, &CLSID_AssocUnknownProgidElement) )
  {
    v40 = operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v38 = v40;
    if ( v40 )
    {
      CAssocProgidElement::CAssocProgidElement((__int64)v40, 0);
      *v38 = &CAssocUnknownProgidElement::`vftable'{for `IObjectWithQuerySource'};
      v38[1] = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
      v38[4] = &CAssocUnknownProgidElement::`vftable'{for `IPersistString2'};
      goto LABEL_52;
    }
LABEL_53:
    v38 = 0LL;
    goto LABEL_54;
  }
  if ( IsEqualGUID(v39, &CLSID_AssocKindElement) )
  {
    v42 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v17 = (__int64)v42;
    if ( !v42 )
      goto LABEL_65;
    v42[4] = 1;
    *((_QWORD *)v42 + 3) = 0LL;
    *((_QWORD *)v42 + 6) = 0LL;
    *((_QWORD *)v42 + 7) = 0xFFFFFFFF80000000uLL;
    v42[48] = 0;
    *(_QWORD *)v42 = &CAssocKindElement::`vftable'{for `IObjectWithQuerySource'};
    *((_QWORD *)v42 + 1) = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
    *((_QWORD *)v42 + 4) = &CAssocKindElement::`vftable'{for `IPersistString2'};
LABEL_62:
    *(_QWORD *)(v17 + 40) = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
    goto LABEL_13;
  }
  if ( IsEqualGUID(v41, &CLSID_AssocLocationElement) )
  {
    v44 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v17 = (__int64)v44;
    if ( !v44 )
      goto LABEL_65;
    v44[4] = 1;
    *((_QWORD *)v44 + 3) = 0LL;
    *((_QWORD *)v44 + 6) = 0LL;
    *((_QWORD *)v44 + 7) = 0xFFFFFFFF80000000uLL;
    v44[48] = 0;
    *(_QWORD *)v44 = &CAssocLocationElement::`vftable'{for `IObjectWithQuerySource'};
    *((_QWORD *)v44 + 1) = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
    *((_QWORD *)v44 + 4) = &CAssocLocationElement::`vftable'{for `IPersistString2'};
    goto LABEL_62;
  }
  if ( IsEqualGUID(v43, &CLSID_AssocFixedProgIdForFileElement) )
  {
    v22 = operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v22 )
      goto LABEL_65;
    v23 = 11;
    goto LABEL_20;
  }
  if ( IsEqualGUID(v45, &CLSID_AssocSyncRootShellElement) )
  {
    v46 = operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v17 = (__int64)v46;
    if ( v46 )
    {
      v46[4] = 1;
      *((_QWORD *)v46 + 3) = 0LL;
      *((_QWORD *)v46 + 6) = 0LL;
      *((_QWORD *)v46 + 7) = 0xFFFFFFFF80000000uLL;
      v46[48] = 0;
      *(_QWORD *)v46 = &CAssocSyncRootShellElement::`vftable'{for `IObjectWithQuerySource'};
      *((_QWORD *)v46 + 1) = &CAssocSyncRootShellElement::`vftable'{for `IAssociationElement'};
      *((_QWORD *)v46 + 4) = &CAssocSyncRootShellElement::`vftable'{for `IPersistString2'};
      *((_QWORD *)v46 + 5) = &CAssocSyncRootShellElement::`vftable'{for `IInitializeAssociations'};
      *((_QWORD *)v46 + 25) = &CAssocSyncRootShellElement::`vftable';
      *((_QWORD *)v46 + 26) = 0LL;
      goto LABEL_13;
    }
    goto LABEL_65;
  }
LABEL_15:
  v20 = -2147221231;
  if ( v4 )
  {
    v20 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v4)(v4, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v20;
}
