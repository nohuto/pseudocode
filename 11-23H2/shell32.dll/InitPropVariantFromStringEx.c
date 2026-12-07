/*
 * XREFs of InitPropVariantFromStringEx
 * Callers:
 *     ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z
 *     ?_ReadProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z
 *     ?_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z
 *     ?AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     AssocGetDetailsOfPropKeyEx
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_DupWideToAnsi@@YAJPEBGPEAPEAD@Z
 *     ?_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z
 *     ?_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z
 *     ?TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z
 *     ?TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall InitPropVariantFromStringEx(unsigned __int16 *a1, __int64 a2, PROPVARIANT *a3)
{
  VARTYPE v3; // bp
  int v6; // ebx
  unsigned __int64 v7; // rax
  int inited; // eax
  __int64 v9; // rax
  IStream *v10; // rax
  __int64 v11; // rcx
  IStream *v12; // r14
  LARGE_INTEGER *p_hVal; // r8
  HRESULT (__stdcall *QueryInterface)(IStream *, const IID *const, void **); // rax
  int v16; // eax
  int v17; // [rsp+20h] [rbp-68h]
  PROPVARIANT propvarSrc; // [rsp+30h] [rbp-58h] BYREF

  v3 = a2;
  v6 = -2147024809;
  switch ( (_WORD)a2 )
  {
    case 0x1F:
      v7 = -1LL;
      do
      {
        ++v7;
      }
      while ( a1[v7] );
      inited = _AllocStringWorker<CTCoAllocPolicy>((__int64)&a3->hVal.QuadPart, a2, a1, v7, v17, &a3->pszVal);
      break;
    case 8:
      inited = SHSysAllocString(a1, &a3->bstrVal);
      break;
    case 0x101F:
      inited = _InitPropVariantFromParsedString(a1, a3);
      break;
    case 0x1011:
      inited = _InitPropVariantFromParsedUI1String((char *)a1, a3);
      break;
    case 0x1E:
      inited = _DupWideToAnsi(a1, &a3->pszVal);
      break;
    default:
      *(_OWORD *)&a3->vt = 0LL;
      a3->bstrblobVal.pData = 0LL;
      if ( !*a1 )
      {
        goto LABEL_26;
      }
      if ( (unsigned __int16)a2 != 13 )
      {
        if ( (unsigned __int16)a2 == 65 )
        {
          v9 = -1LL;
          do
          {
            ++v9;
          }
          while ( a1[v9] );
          inited = TextToBlob2(a1, v9, &a3->blob);
          break;
        }
        if ( (unsigned __int16)a2 != 66 && (unsigned __int16)a2 != 68 )
        {
          v6 = InitPropVariantFromString(a1, &propvarSrc);
          if ( v6 < 0 )
          {
            goto LABEL_26;
          }
          v6 = PropVariantChangeType(a3, &propvarSrc, 0, v3);
          PropVariantClear(&propvarSrc);
          goto LABEL_34;
        }
      }
      v10 = SHCreateMemStream(0LL, 0x400u);
      v12 = v10;
      if ( !v10 )
      {
        v6 = -2147024882;
        goto LABEL_26;
      }
      v6 = TextToBinary(v11, (__int16 *)a1, v10);
      if ( v6 >= 0 )
      {
        p_hVal = &a3->hVal;
        QueryInterface = v12->lpVtbl->QueryInterface;
        if ( v3 == 13 )
        {
          v16 = ((__int64 (__fastcall *)(IStream *, GUID *, LARGE_INTEGER *))QueryInterface)(
                  v12,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  p_hVal);
        }
        else
        {
          v16 = ((__int64 (__fastcall *)(IStream *, GUID *, LARGE_INTEGER *))QueryInterface)(
                  v12,
                  &GUID_0000000c_0000_0000_c000_000000000046,
                  p_hVal);
        }
        v6 = v16;
      }
      ((void (__fastcall *)(IStream *))v12->lpVtbl->Release)(v12);
      goto LABEL_34;
  }
  v6 = inited;
LABEL_34:
  if ( v6 >= 0 )
  {
    a3->vt = v3;
    return (unsigned int)v6;
  }
LABEL_26:
  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  return (unsigned int)v6;
}
