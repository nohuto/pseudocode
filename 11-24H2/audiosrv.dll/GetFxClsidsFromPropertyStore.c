/*
 * XREFs of ?GetFxClsidsFromPropertyStore@@YAJPEAUIPropertyStore@@U_tagpropertykey@@1PEBGPEAIPEAPEAU_GUID@@@Z
 * Callers:
 *     ?ReadConfiguration@EffectPackConfiguration@@QEAAJPEAUIPropertyStore@@0W4ValidEffectPackConfigurationSettings@@@Z
 * Callees:
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@U_GUID@@@wil@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$unique_ptr@UtWAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?IsAPOClsidRegistered@@YA_NPEAUHKEY__@@U_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetFxClsidsFromPropertyStore(
        struct IPropertyStore *a1,
        struct _tagpropertykey *a2,
        struct _tagpropertykey *a3,
        const unsigned __int16 *a4,
        unsigned int *a5,
        struct _GUID **a6)
{
  const unsigned __int16 *v6; // r15
  WCHAR *bstrVal; // r13
  LPCLSID v10; // rbx
  unsigned __int32 ulVal; // esi
  int v12; // eax
  __int64 v13; // r8
  const char *v14; // r9
  unsigned int v15; // edi
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int vt; // eax
  __int64 v19; // rdx
  void **v20; // rax
  void *v21; // rcx
  HRESULT v22; // eax
  int v23; // eax
  __int64 v24; // r8
  const char *v25; // r9
  void **unique_cotaskmem; // rax
  void *v27; // rcx
  unsigned __int32 v28; // edi
  __int64 v29; // r14
  HRESULT v30; // eax
  HRESULT v31; // r15d
  unsigned __int32 v32; // r14d
  GUID *v33; // rdi
  int v34; // eax
  CONFIGRET v35; // eax
  DWORD v36; // eax
  CONFIGRET v37; // eax
  DWORD v38; // eax
  const char *ulFlags; // [rsp+28h] [rbp-E8h]
  LPVOID pv; // [rsp+90h] [rbp-80h] BYREF
  DEVNODE pdnDevInst; // [rsp+98h] [rbp-78h] BYREF
  LPCLSID pclsid; // [rsp+A0h] [rbp-70h] BYREF
  PROPVARIANT pDeviceID; // [rsp+A8h] [rbp-68h] BYREF
  PROPVARIANT lpsz; // [rsp+C0h] [rbp-50h] BYREF
  const unsigned __int16 *v46; // [rsp+D8h] [rbp-38h]
  GUID rguid; // [rsp+E0h] [rbp-30h] BYREF
  struct _GUID **v48; // [rsp+100h] [rbp-10h]
  unsigned int *v49; // [rsp+108h] [rbp-8h]
  GUID v50; // [rsp+110h] [rbp+0h] BYREF
  int v51; // [rsp+120h] [rbp+10h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+68h]

  v6 = a4;
  v46 = a4;
  v49 = a5;
  v48 = a6;
  bstrVal = 0LL;
  *a5 = 0;
  *a6 = 0LL;
  memset(&lpsz, 0, sizeof(lpsz));
  v10 = 0LL;
  pclsid = 0LL;
  ulVal = 0;
  v12 = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, PROPVARIANT *))a1->lpVtbl->GetValue)(
          a1,
          a2,
          &lpsz);
  v15 = v12;
  if ( v12 < 0 )
  {
    v16 = (unsigned int)v12;
    v17 = 332LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
      (const char *)v16);
    goto LABEL_61;
  }
  vt = lpsz.vt;
  if ( !lpsz.vt )
  {
    if ( (unsigned int)operator==((__int64)a3, (__int64)&unk_180189070) )
    {
      goto LABEL_30;
    }
    v23 = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, PROPVARIANT *))a1->lpVtbl->GetValue)(
            a1,
            a3,
            &lpsz);
    v15 = v23;
    if ( v23 < 0 )
    {
      v16 = (unsigned int)v23;
      v17 = 347LL;
      goto LABEL_44;
    }
    vt = lpsz.vt;
    if ( !lpsz.vt )
    {
      goto LABEL_30;
    }
    if ( lpsz.vt != 4127 )
    {
      v19 = 350LL;
      goto LABEL_6;
    }
    ulVal = lpsz.ulVal;
    if ( !lpsz.lVal )
    {
      v15 = -2147024883;
      v17 = 351LL;
LABEL_43:
      v16 = v15;
      goto LABEL_44;
    }
    unique_cotaskmem = (void **)wil::make_unique_cotaskmem_nothrow<_GUID [0]>(&pv, lpsz.ulVal, v24, v25);
    wistd::unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::operator=(
      (void **)&pclsid,
      unique_cotaskmem);
    v27 = pv;
    pv = 0LL;
    if ( v27 )
    {
      CoTaskMemFree(v27);
    }
    v10 = pclsid;
    if ( pclsid )
    {
      v28 = 0;
      if ( ulVal )
      {
        v29 = 0LL;
        do
        {
          v30 = CLSIDFromString(*(LPCOLESTR *)&lpsz.bstrblobVal.pData[v29], &v10[v28]);
          v31 = v30;
          if ( v30 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              358LL,
              (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
              (const char *)(unsigned int)v30);
LABEL_39:
            CoTaskMemFree(v10);
LABEL_40:
            v15 = v31;
            goto LABEL_61;
          }
          ++v28;
          v29 += 8LL;
        }
        while ( v28 < ulVal );
        v6 = v46;
      }
      goto LABEL_30;
    }
    v17 = 355LL;
LABEL_42:
    v15 = -2147024882;
    goto LABEL_43;
  }
  if ( lpsz.vt != 31 )
  {
    v19 = 338LL;
LABEL_6:
    LODWORD(ulFlags) = vt;
    v15 = -2147023092;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      v19,
      (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
      (const char *)0x8007070CLL,
      (unsigned __int64)"0x%08X",
      ulFlags);
    goto LABEL_61;
  }
  ulVal = 1;
  v20 = (void **)wil::make_unique_cotaskmem_nothrow<_GUID [0]>(&pv, 1uLL, v13, v14);
  wistd::unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::operator=(
    (void **)&pclsid,
    v20);
  v21 = pv;
  pv = 0LL;
  if ( v21 )
  {
    CoTaskMemFree(v21);
  }
  v10 = pclsid;
  if ( !pclsid )
  {
    v17 = 342LL;
    goto LABEL_42;
  }
  v22 = CLSIDFromString(lpsz.bstrVal, pclsid);
  v15 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      343LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
      (const char *)(unsigned int)v22);
    goto LABEL_12;
  }
LABEL_30:
  v32 = 0;
  if ( !ulVal )
  {
LABEL_60:
    *v48 = v10;
    *v49 = ulVal;
    v15 = (unsigned int)bstrVal;
    goto LABEL_61;
  }
  v33 = v10;
  while ( 1 )
  {
    memset(&pDeviceID, 0, sizeof(pDeviceID));
    if ( v6 )
    {
      bstrVal = (WCHAR *)v6;
    }
    else
    {
      *(_QWORD *)&rguid.Data1 = bstrVal;
      *(_QWORD *)rguid.Data4 = bstrVal;
      v50 = *v33;
      v51 = 100;
      v34 = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, PROPVARIANT *))a1->lpVtbl->GetValue)(
              a1,
              &v50,
              &pDeviceID);
      v31 = v34;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          379LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
          (const char *)(unsigned int)v34);
        PropVariantClear(&pDeviceID);
        if ( !v10 )
        {
          goto LABEL_40;
        }
        goto LABEL_39;
      }
      if ( pDeviceID.vt != 31 || (bstrVal = pDeviceID.bstrVal) == 0LL )
      {
        rguid = *v33;
        if ( !IsAPOClsidRegistered(HKEY_CLASSES_ROOT, &rguid) )
        {
          LODWORD(ulFlags) = v10[v32].Data1;
          v15 = -2005139398;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            415LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
            (const char *)0x887C003ALL,
            (unsigned __int64)"Missing APO registration for {%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X}",
            ulFlags,
            v10[v32].Data2,
            v10[v32].Data3,
            v10[v32].Data4[0],
            v10[v32].Data4[1],
            v10[v32].Data4[2],
            v10[v32].Data4[3],
            v10[v32].Data4[4],
            v10[v32].Data4[5],
            v10[v32].Data4[6],
            v10[v32].Data4[7]);
          goto LABEL_58;
        }
        goto LABEL_50;
      }
    }
    pdnDevInst = 0;
    v35 = CM_Locate_DevNodeW(&pdnDevInst, bstrVal, 0);
    v36 = CM_MapCrToWin32Err(v35, 0x507u);
    if ( v36 )
    {
      break;
    }
    pv = 0LL;
    v37 = CM_Open_DevNode_Key(pdnDevInst, 0x20019u, 0, 1u, (PHKEY)&pv, 1u);
    v38 = CM_MapCrToWin32Err(v37, 0x507u);
    if ( v38 )
    {
      v15 = wil::details::in1diag3::Return_Win32(
              retaddr,
              401LL,
              (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
              (const char *)v38);
      goto LABEL_56;
    }
    rguid = *v33;
    if ( !IsAPOClsidRegistered((HKEY)pv, &rguid) )
    {
      LODWORD(ulFlags) = v10[v32].Data1;
      v15 = -2005139398;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        407LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
        (const char *)0x887C003ALL,
        (unsigned __int64)"Missing device relative APO registration for {%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X} deviceId: %ws",
        ulFlags,
        v10[v32].Data2,
        v10[v32].Data3,
        v10[v32].Data4[0],
        v10[v32].Data4[1],
        v10[v32].Data4[2],
        v10[v32].Data4[3],
        v10[v32].Data4[4],
        v10[v32].Data4[5],
        v10[v32].Data4[6],
        v10[v32].Data4[7],
        bstrVal);
LABEL_56:
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&pv);
      goto LABEL_58;
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&pv);
    bstrVal = 0LL;
LABEL_50:
    PropVariantClear(&pDeviceID);
    ++v32;
    ++v33;
    if ( v32 >= ulVal )
    {
      goto LABEL_60;
    }
    v6 = v46;
  }
  v15 = wil::details::in1diag3::Return_Win32(
          retaddr,
          397LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
          (const char *)v36);
LABEL_58:
  PropVariantClear(&pDeviceID);
  if ( !v10 )
  {
    goto LABEL_61;
  }
LABEL_12:
  CoTaskMemFree(v10);
LABEL_61:
  PropVariantClear(&lpsz);
  return v15;
}
