/*
 * XREFs of ?GetFxClsidsFromPropertyStore@@YAJPEAUIPropertyStore@@U_tagpropertykey@@1PEBGPEAIPEAPEAU_GUID@@@Z
 * Callers:
 *     ?ReadConfiguration@EffectPackConfiguration@@QEAAJPEAUIPropertyStore@@0W4ValidEffectPackConfigurationSettings@@@Z
 * Callees:
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@U_GUID@@@wil@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@USpatialAudioEncoderDescriptor@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ?IsAPOClsidRegistered@@YA_NPEAUHKEY__@@PEBG@Z
 *     ?IsAPOClsidRegistered@@YA_NPEAUHKEY__@@U_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  CLSID *v9; // rbx
  unsigned __int32 ulVal; // esi
  int v11; // eax
  __int64 v12; // r8
  const char *v13; // r9
  unsigned int v14; // edi
  int vt; // eax
  int v16; // eax
  __int64 v17; // r8
  const char *v18; // r9
  __int64 v20; // rax
  CLSID **v21; // rax
  void *v22; // rcx
  unsigned __int32 v23; // edi
  __int64 v24; // r15
  HRESULT v25; // eax
  HRESULT v26; // r14d
  unsigned __int32 v27; // edi
  GUID *v28; // r14
  int v29; // eax
  unsigned int v30; // r15d
  CLSID **unique_cotaskmem; // rax
  void *v32; // rcx
  HRESULT v33; // eax
  __int64 v34; // rdx
  unsigned __int64 v35; // r9
  __int64 v36; // rdx
  WCHAR *bstrVal; // r12
  CONFIGRET v38; // eax
  DWORD v39; // eax
  CONFIGRET v40; // eax
  DWORD v41; // eax
  const char *ulFlags; // [rsp+28h] [rbp-E8h]
  int Data2; // [rsp+30h] [rbp-E0h]
  int v44; // [rsp+30h] [rbp-E0h]
  int Data3; // [rsp+38h] [rbp-D8h]
  int v46; // [rsp+38h] [rbp-D8h]
  int v47; // [rsp+40h] [rbp-D0h]
  int v48; // [rsp+40h] [rbp-D0h]
  int v49; // [rsp+48h] [rbp-C8h]
  int v50; // [rsp+48h] [rbp-C8h]
  int v51; // [rsp+50h] [rbp-C0h]
  int v52; // [rsp+50h] [rbp-C0h]
  int v53; // [rsp+58h] [rbp-B8h]
  int v54; // [rsp+58h] [rbp-B8h]
  int v55; // [rsp+60h] [rbp-B0h]
  int v56; // [rsp+60h] [rbp-B0h]
  int v57; // [rsp+68h] [rbp-A8h]
  int v58; // [rsp+68h] [rbp-A8h]
  int v59; // [rsp+70h] [rbp-A0h]
  int v60; // [rsp+70h] [rbp-A0h]
  int v61; // [rsp+78h] [rbp-98h]
  int v62; // [rsp+78h] [rbp-98h]
  LPVOID pv; // [rsp+90h] [rbp-80h] BYREF
  DEVNODE pdnDevInst; // [rsp+98h] [rbp-78h] BYREF
  CLSID *v65; // [rsp+A0h] [rbp-70h] BYREF
  PROPVARIANT v66; // [rsp+A8h] [rbp-68h] BYREF
  PROPVARIANT pvar; // [rsp+C0h] [rbp-50h] BYREF
  const unsigned __int16 *v68; // [rsp+D8h] [rbp-38h]
  struct _GUID **v69; // [rsp+E0h] [rbp-30h]
  unsigned int *v70; // [rsp+E8h] [rbp-28h]
  GUID rguid; // [rsp+F0h] [rbp-20h] BYREF
  GUID v72; // [rsp+100h] [rbp-10h] BYREF
  int v73; // [rsp+110h] [rbp+0h]
  OLECHAR sz[40]; // [rsp+120h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+B8h]

  v6 = a4;
  v68 = a4;
  v70 = a5;
  v69 = a6;
  *a5 = 0;
  *a6 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  v9 = 0LL;
  v65 = 0LL;
  ulVal = 0;
  v11 = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, PROPVARIANT *))a1->lpVtbl->GetValue)(
          a1,
          a2,
          &pvar);
  v14 = v11;
  if ( v11 < 0 )
  {
    v35 = (unsigned int)v11;
    v36 = 332LL;
    goto LABEL_63;
  }
  vt = pvar.vt;
  if ( pvar.vt )
  {
    if ( pvar.vt != 31 )
    {
      v34 = 338LL;
      goto LABEL_42;
    }
    ulVal = 1;
    unique_cotaskmem = (CLSID **)wil::make_unique_cotaskmem_nothrow<_GUID [0]>(&pv, 1uLL, v12, v13);
    v9 = *unique_cotaskmem;
    *unique_cotaskmem = 0LL;
    v65 = v9;
    v32 = pv;
    pv = 0LL;
    if ( v32 )
    {
      CoTaskMemFree(v32);
    }
    if ( !v9 )
    {
      v36 = 342LL;
      goto LABEL_61;
    }
    v33 = CLSIDFromString(pvar.bstrVal, v9);
    v14 = v33;
    if ( v33 < 0 )
    {
      v35 = (unsigned int)v33;
      v36 = 343LL;
LABEL_63:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v36,
        (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
        (const char *)v35);
      goto LABEL_38;
    }
LABEL_22:
    v27 = 0;
    v28 = v9;
    while ( 1 )
    {
      memset(&v66, 0, sizeof(v66));
      if ( v6 )
      {
        bstrVal = (WCHAR *)v6;
      }
      else
      {
        v72 = *v28;
        v73 = 100;
        v29 = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, PROPVARIANT *))a1->lpVtbl->GetValue)(
                a1,
                &v72,
                &v66);
        v30 = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            379LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
            (const char *)(unsigned int)v29);
          PropVariantClear(&v66);
          v14 = v30;
          goto LABEL_38;
        }
        if ( v66.vt != 31 || (bstrVal = v66.bstrVal) == 0LL )
        {
          rguid = *v28;
          if ( StringFromGUID2(&rguid, sz, 39) <= 0 || !IsAPOClsidRegistered(HKEY_CLASSES_ROOT, sz) )
          {
            v61 = v9[v27].Data4[7];
            v59 = v9[v27].Data4[6];
            v57 = v9[v27].Data4[5];
            v55 = v9[v27].Data4[4];
            v53 = v9[v27].Data4[3];
            v51 = v9[v27].Data4[2];
            v49 = v9[v27].Data4[1];
            v47 = v9[v27].Data4[0];
            Data3 = v9[v27].Data3;
            Data2 = v9[v27].Data2;
            LODWORD(ulFlags) = v9[v27].Data1;
            v14 = -2005139398;
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              415LL,
              (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
              (const char *)0x887C003ALL,
              (unsigned __int64)"Missing APO registration for {%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X}",
              ulFlags,
              Data2,
              Data3,
              v47,
              v49,
              v51,
              v53,
              v55,
              v57,
              v59,
              v61);
LABEL_37:
            PropVariantClear(&v66);
            goto LABEL_38;
          }
          goto LABEL_28;
        }
      }
      v38 = CM_Locate_DevNodeW(&pdnDevInst, bstrVal, 0);
      v39 = CM_MapCrToWin32Err(v38, 0x507u);
      if ( v39 )
      {
        v14 = wil::details::in1diag3::Return_Win32(
                retaddr,
                397LL,
                (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
                (const char *)v39);
        goto LABEL_37;
      }
      pv = 0LL;
      v40 = CM_Open_DevNode_Key(pdnDevInst, 0x20019u, 0, 1u, (PHKEY)&pv, 1u);
      v41 = CM_MapCrToWin32Err(v40, 0x507u);
      if ( v41 )
      {
        v14 = wil::details::in1diag3::Return_Win32(
                retaddr,
                401LL,
                (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
                (const char *)v41);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((HKEY *)&pv);
        goto LABEL_37;
      }
      rguid = *v28;
      if ( !IsAPOClsidRegistered((HKEY)pv, &rguid) )
      {
        v62 = v9[v27].Data4[7];
        v60 = v9[v27].Data4[6];
        v58 = v9[v27].Data4[5];
        v56 = v9[v27].Data4[4];
        v54 = v9[v27].Data4[3];
        v52 = v9[v27].Data4[2];
        v50 = v9[v27].Data4[1];
        v48 = v9[v27].Data4[0];
        v46 = v9[v27].Data3;
        v44 = v9[v27].Data2;
        LODWORD(ulFlags) = v9[v27].Data1;
        v14 = -2005139398;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          407LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
          (const char *)0x887C003ALL,
          (unsigned __int64)"Missing device relative APO registration for {%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%0"
                            "2X} deviceId: %ws",
          ulFlags,
          v44,
          v46,
          v48,
          v50,
          v52,
          v54,
          v56,
          v58,
          v60,
          v62,
          bstrVal);
        if ( pv )
        {
          RegCloseKey((HKEY)pv);
        }
        goto LABEL_37;
      }
      if ( pv )
      {
        RegCloseKey((HKEY)pv);
      }
LABEL_28:
      PropVariantClear(&v66);
      ++v27;
      ++v28;
      if ( v27 >= ulVal )
      {
        goto LABEL_6;
      }
      v6 = v68;
    }
  }
  if ( !a3->pid )
  {
    v20 = *(_QWORD *)&a3->fmtid.Data1;
    if ( !*(_QWORD *)&a3->fmtid.Data1 )
    {
      v20 = *(_QWORD *)a3->fmtid.Data4;
    }
    if ( !v20 )
    {
      goto LABEL_6;
    }
  }
  v16 = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, PROPVARIANT *))a1->lpVtbl->GetValue)(
          a1,
          a3,
          &pvar);
  v14 = v16;
  if ( v16 < 0 )
  {
    v35 = (unsigned int)v16;
    v36 = 347LL;
    goto LABEL_63;
  }
  vt = pvar.vt;
  if ( pvar.vt )
  {
    if ( pvar.vt == 4127 )
    {
      ulVal = pvar.ulVal;
      if ( !pvar.lVal )
      {
        v14 = -2147024883;
        v36 = 351LL;
LABEL_62:
        v35 = v14;
        goto LABEL_63;
      }
      v21 = (CLSID **)wil::make_unique_cotaskmem_nothrow<_GUID [0]>(&pv, pvar.ulVal, v17, v18);
      v9 = *v21;
      *v21 = 0LL;
      v65 = v9;
      v22 = pv;
      pv = 0LL;
      if ( v22 )
      {
        CoTaskMemFree(v22);
      }
      if ( v9 )
      {
        v23 = 0;
        if ( !ulVal )
        {
          goto LABEL_6;
        }
        v24 = 0LL;
        while ( 1 )
        {
          v25 = CLSIDFromString(*(LPCOLESTR *)&pvar.bstrblobVal.pData[v24], &v9[v23]);
          v26 = v25;
          if ( v25 < 0 )
          {
            break;
          }
          ++v23;
          v24 += 8LL;
          if ( v23 >= ulVal )
          {
            v6 = v68;
            goto LABEL_22;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          358LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
          (const char *)(unsigned int)v25);
        v14 = v26;
LABEL_38:
        wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v65);
        goto LABEL_7;
      }
      v36 = 355LL;
LABEL_61:
      v14 = -2147024882;
      goto LABEL_62;
    }
    v34 = 350LL;
LABEL_42:
    LODWORD(ulFlags) = vt;
    v14 = -2147023092;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      v34,
      (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
      (const char *)0x8007070CLL,
      (unsigned __int64)"0x%08X",
      ulFlags);
    goto LABEL_38;
  }
LABEL_6:
  *v69 = v9;
  *v70 = ulVal;
  v14 = 0;
LABEL_7:
  PropVariantClear(&pvar);
  return v14;
}
