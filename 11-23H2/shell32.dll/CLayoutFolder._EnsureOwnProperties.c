/*
 * XREFs of ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ
 * Callers:
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ
 *     ?_EnsureLayoutStream@CLayoutFolder@@AEAAJXZ
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z
 *     ?_ShouldRedirect@CLayoutFolder@@AEAAJAEBU_GUID@@PEAH@Z
 *     ?CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetClassID@CLayoutFolder@@UEAAJPEAU_GUID@@@Z
 *     ?GetPossibleRedirectTarget@CLayoutFolder@@QEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?_LoadElementFromStream@CLayoutFolder@@AEAAJPEAUIStream@@PEAPEAUIXMLDOMElement@@@Z
 *     ?_ReadLocalOnlyInfo@CLayoutFolder@@AEAAJPEAUIXMLDOMElement@@PEA_NPEAGH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLayoutFolder::_EnsureOwnProperties(CLayoutFolder *this)
{
  int ElementFromStream; // edi
  WCHAR *v3; // r12
  struct IXMLDOMElement **v4; // r15
  CLayoutFolder *v5; // rcx
  struct IXMLDOMElement *v6; // rsi
  HRESULT (__cdecl *selectSingleNode)(IXMLDOMElement *, BSTR, IXMLDOMNode **); // rdi
  struct IStream *v8; // rbx
  CLayoutFolder *v9; // rcx
  bool v10; // sf
  ULONG (__stdcall *Release)(IStream *); // rdi
  ULONG (__stdcall *v12)(IStream *); // rdi
  ULONG (__stdcall *v13)(IStream *); // rdi
  ULONG (__stdcall *v14)(IStream *); // rdi
  ULONG (__stdcall *v15)(IStream *); // rdi
  ULONG (__stdcall *v16)(IStream *); // rdi
  ULONG (__stdcall *v17)(IStream *); // rdi
  ULONG (__stdcall *v18)(IStream *); // rdi
  ULONG (__stdcall *v19)(IStream *); // rdi
  ULONG (__stdcall *v20)(IStream *); // rdi
  OLECHAR *v22; // [rsp+30h] [rbp-40h]
  OLECHAR *v23; // [rsp+30h] [rbp-40h]
  OLECHAR *v24; // [rsp+30h] [rbp-40h]
  OLECHAR *v25; // [rsp+30h] [rbp-40h]
  OLECHAR *v26; // [rsp+30h] [rbp-40h]
  OLECHAR *v27; // [rsp+30h] [rbp-40h]
  OLECHAR *v28; // [rsp+30h] [rbp-40h]
  OLECHAR *v29; // [rsp+30h] [rbp-40h]
  OLECHAR *v30; // [rsp+30h] [rbp-40h]
  OLECHAR *v31; // [rsp+30h] [rbp-40h]
  struct IStream *v32; // [rsp+38h] [rbp-38h] BYREF
  __int64 v33; // [rsp+40h] [rbp-30h] BYREF
  VARIANT varIn; // [rsp+48h] [rbp-28h] BYREF

  ElementFromStream = 0;
  v3 = (WCHAR *)((char *)this + 1770);
  if ( !*((_WORD *)this + 885) )
  {
    v4 = (struct IXMLDOMElement **)((char *)this + 640);
    if ( *((_QWORD *)this + 80)
      || (ElementFromStream = SHCreateStreamOnDllResourceW(
                                (__int64)this + 112,
                                *((unsigned __int16 *)this + 316),
                                (__int64)L"XMLFILE",
                                (__int64)&v32),
          ElementFromStream >= 0)
      && (ElementFromStream = CLayoutFolder::_LoadElementFromStream(v5, v32, v4),
          ((void (__fastcall *)(struct IStream *))v32->lpVtbl->Release)(v32),
          ElementFromStream >= 0) )
    {
      v6 = *v4;
      selectSingleNode = (*v4)->lpVtbl->selectSingleNode;
      v8 = (struct IStream *)SysAllocString(L"properties");
      v32 = v8;
      ElementFromStream = ((__int64 (__fastcall *)(struct IXMLDOMElement *, struct IStream *, __int64 *))selectSingleNode)(
                            v6,
                            v8,
                            &v33);
      SysFreeString((BSTR)v8);
      v10 = ElementFromStream < 0;
      if ( !ElementFromStream )
      {
        ElementFromStream = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IStream **))v33)(
                              v33,
                              &GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
                              &v32);
        if ( ElementFromStream >= 0 )
        {
          memset(&varIn, 0, sizeof(varIn));
          Release = v32->lpVtbl[3].Release;
          v22 = SysAllocString(L"layout");
          LOBYTE(Release) = ((unsigned int (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))Release)(
                              v32,
                              v22,
                              &varIn) == 0;
          SysFreeString(v22);
          if ( (_BYTE)Release )
          {
            *((_DWORD *)this + 178) = VariantToUInt32WithDefault(&varIn, 0);
            VariantClear(&varIn);
          }
          v12 = v32->lpVtbl[3].Release;
          v23 = SysAllocString(L"elementprovider");
          LOBYTE(v12) = ((unsigned int (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v12)(v32, v23, &varIn) == 0;
          SysFreeString(v23);
          if ( (_BYTE)v12 )
          {
            VariantToGUID(&varIn, (GUID *)((char *)this + 680));
            VariantClear(&varIn);
          }
          v13 = v32->lpVtbl[3].Release;
          v24 = SysAllocString(L"initializer");
          LOBYTE(v13) = ((unsigned int (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v13)(v32, v24, &varIn) == 0;
          SysFreeString(v24);
          if ( (_BYTE)v13 )
          {
            VariantToGUID(&varIn, (GUID *)((char *)this + 696));
            VariantClear(&varIn);
          }
          v14 = v32->lpVtbl[3].Release;
          v25 = SysAllocString(L"icon");
          LOBYTE(v14) = ((unsigned int (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v14)(v32, v25, &varIn) == 0;
          SysFreeString(v25);
          if ( (_BYTE)v14 )
          {
            VariantToString(&varIn, (PWSTR)this + 1145, 0x104u);
            VariantClear(&varIn);
          }
          v15 = v32->lpVtbl[3].Release;
          v26 = SysAllocString(L"displayname");
          LOBYTE(v15) = ((unsigned int (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v15)(v32, v26, &varIn) == 0;
          SysFreeString(v26);
          if ( (_BYTE)v15 )
          {
            VariantToString(&varIn, (PWSTR)this + 625, 0x104u);
            SHLoadIndirectString((PCWSTR)this + 625, (PWSTR)this + 625, 0x104u, 0LL);
            VariantClear(&varIn);
          }
          v16 = v32->lpVtbl[3].Release;
          v27 = SysAllocString(L"helptopic");
          LOBYTE(v16) = ((unsigned int (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v16)(v32, v27, &varIn) == 0;
          SysFreeString(v27);
          if ( (_BYTE)v16 )
          {
            VariantToStringAlloc(&varIn, (PWSTR *)this + 352);
            VariantClear(&varIn);
          }
          v17 = v32->lpVtbl[3].Release;
          v28 = SysAllocString(L"navpane");
          LOBYTE(v17) = ((unsigned int (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v17)(v32, v28, &varIn) == 0;
          SysFreeString(v28);
          if ( (_BYTE)v17 )
          {
            VariantToBoolean(&varIn, (BOOL *)this + 712);
            VariantClear(&varIn);
          }
          v18 = v32->lpVtbl[3].Release;
          v29 = SysAllocString(L"canonicalname");
          LODWORD(v18) = ((__int64 (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v18)(v32, v29, &varIn);
          SysFreeString(v29);
          if ( !(_DWORD)v18 )
          {
            VariantToString(&varIn, v3, 0x104u);
            VariantClear(&varIn);
          }
          v19 = v32->lpVtbl[3].Release;
          v30 = SysAllocString(L"frameLayoutExtra");
          LODWORD(v19) = ((__int64 (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v19)(v32, v30, &varIn);
          SysFreeString(v30);
          if ( !(_DWORD)v19 )
          {
            VariantToStringAlloc(&varIn, (PWSTR *)this + 353);
            VariantClear(&varIn);
          }
          v20 = v32->lpVtbl[3].Release;
          v31 = SysAllocString(L"frameLayoutExtraClsid");
          ElementFromStream = ((__int64 (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v20)(v32, v31, &varIn);
          SysFreeString(v31);
          if ( !ElementFromStream )
          {
            VariantToGUID(&varIn, (GUID *)this + 177);
            VariantClear(&varIn);
          }
          ((void (__fastcall *)(struct IStream *))v32->lpVtbl->Release)(v32);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
        v10 = ElementFromStream < 0;
      }
      if ( !v10 )
      {
        return (unsigned int)CLayoutFolder::_ReadLocalOnlyInfo(
                               v9,
                               *v4,
                               (bool *)this + 728,
                               (unsigned __int16 *)this + 365,
                               0x104u);
      }
    }
  }
  return (unsigned int)ElementFromStream;
}
