/*
 * XREFs of InitPropVariantFromStringEx @ 0x1800A0E74
 * Callers:
 *     ?GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800A0F20 (-GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     AssocGetDetailsOfPropKeyEx @ 0x18016531E (AssocGetDetailsOfPropKeyEx.c)
 *     ?_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z @ 0x180242BC0 (-_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z.c)
 *     ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z @ 0x1802CB158 (-_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z.c)
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180367A54 (-SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ReadProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z @ 0x18042E5E8 (-_ReadProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z @ 0x180485480 (-AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z.c)
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180049424 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z @ 0x180234258 (-TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z.c)
 *     ?TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z @ 0x1802343F4 (-TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z.c)
 *     ?_DupWideToAnsi@@YAJPEBGPEAPEAD@Z @ 0x18023A418 (-_DupWideToAnsi@@YAJPEBGPEAPEAD@Z.c)
 *     ?_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18023DA74 (-_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18023DCD0 (-_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall InitPropVariantFromStringEx(unsigned __int16 *a1, __int64 a2, PROPVARIANT *a3)
{
  VARTYPE v3; // bp
  const OLECHAR *v5; // rsi
  HRESULT v6; // ebx
  BSTR v7; // rax
  unsigned __int64 v9; // rax
  int inited; // eax
  __int64 v11; // rax
  IStream *v12; // rax
  __int64 v13; // rcx
  IStream *v14; // r14
  LARGE_INTEGER *p_hVal; // r8
  HRESULT (__stdcall *QueryInterface)(IStream *, const IID *const, void **); // rax
  HRESULT v17; // eax
  __int64 v18; // [rsp+20h] [rbp-68h]
  PROPVARIANT propvarSrc; // [rsp+30h] [rbp-58h] BYREF

  v3 = a2;
  v5 = a1;
  v6 = -2147024809;
  switch ( (_WORD)a2 )
  {
    case 0x1F:
      v9 = -1LL;
      do
        ++v9;
      while ( a1[v9] );
      inited = _AllocStringWorker<CTCoAllocPolicy>((__int64)&a3->hVal.QuadPart, a2, a1, v9, v18, &a3->pszVal);
      goto LABEL_28;
    case 8:
      if ( !a1 )
        v5 = &pszStart;
      v7 = SysAllocString(v5);
      a3->hVal.QuadPart = (LONGLONG)v7;
      v6 = v7 == 0LL ? 0x8007000E : 0;
      goto LABEL_6;
    case 0x101F:
      inited = _InitPropVariantFromParsedString(a1, a3);
LABEL_28:
      v6 = inited;
      goto LABEL_6;
    case 0x1011:
      inited = _InitPropVariantFromParsedUI1String(a1, a3);
      goto LABEL_28;
    case 0x1E:
      inited = _DupWideToAnsi(a1, &a3->pszVal);
      goto LABEL_28;
  }
  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( !*a1 )
    goto LABEL_31;
  switch ( (unsigned __int16)a2 )
  {
    case 0xDu:
      goto LABEL_29;
    case 0x41u:
      v11 = -1LL;
      do
        ++v11;
      while ( a1[v11] );
      inited = TextToBlob2(a1, v11, &a3->blob);
      goto LABEL_28;
    case 0x42u:
    case 0x44u:
LABEL_29:
      v12 = SHCreateMemStream(0LL, 0x400u);
      v14 = v12;
      if ( !v12 )
      {
        v6 = -2147024882;
        goto LABEL_31;
      }
      v6 = TextToBinary(v13, v5, v12);
      if ( v6 >= 0 )
      {
        p_hVal = &a3->hVal;
        QueryInterface = v14->lpVtbl->QueryInterface;
        if ( v3 == 13 )
          v17 = ((__int64 (__fastcall *)(IStream *, GUID *, LARGE_INTEGER *))QueryInterface)(
                  v14,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  p_hVal);
        else
          v17 = ((__int64 (__fastcall *)(IStream *, GUID *, LARGE_INTEGER *))QueryInterface)(
                  v14,
                  &GUID_0000000c_0000_0000_c000_000000000046,
                  p_hVal);
        v6 = v17;
      }
      ((void (__fastcall *)(IStream *))v14->lpVtbl->Release)(v14);
      break;
    default:
      v6 = InitPropVariantFromString(a1, &propvarSrc);
      if ( v6 < 0 )
        goto LABEL_31;
      v6 = PropVariantChangeType(a3, &propvarSrc, 0, v3);
      PropVariantClear(&propvarSrc);
      break;
  }
LABEL_6:
  if ( v6 < 0 )
  {
LABEL_31:
    *(_OWORD *)&a3->vt = 0LL;
    a3->bstrblobVal.pData = 0LL;
    return (unsigned int)v6;
  }
  a3->vt = v3;
  return (unsigned int)v6;
}
