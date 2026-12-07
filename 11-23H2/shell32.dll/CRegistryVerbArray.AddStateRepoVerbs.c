/*
 * XREFs of ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ
 * Callers:
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?DoesKeyNameContain@@YA_NPEAUHKEY__@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?reset@?$unique_any_array_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     AssocKeyFromElement
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CRegistryVerbArray::AddStateRepoVerbs(CRegistryVerbArray *this)
{
  int v2; // eax
  int v3; // ebx
  const char *v4; // r9
  __int64 v5; // r8
  __int64 v6; // rdx
  WCHAR *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  const char *v13; // r9
  const char *v14; // r9
  int v15; // eax
  __int64 (__fastcall *v16)(void *, LPCWCH *); // rsi
  void *v17; // rcx
  __int64 v18; // rcx
  int ContextMenuVerbs; // eax
  void **cotaskmem_string_nothrow; // rbx
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rdx
  LPCWCH lpString1; // [rsp+30h] [rbp-19h] BYREF
  void *v27; // [rsp+38h] [rbp-11h] BYREF
  HANDLE KeyHandle[2]; // [rsp+40h] [rbp-9h] BYREF
  struct _GUID *v29[2]; // [rsp+50h] [rbp+7h] BYREF
  char v30; // [rsp+60h] [rbp+17h]
  __int64 v31; // [rsp+70h] [rbp+27h] BYREF
  struct _GUID v32; // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v31 = 0LL;
  v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 1))(
         *((_QWORD *)this + 1),
         &GUID_0000010c_0000_0000_c000_000000000046,
         &v31);
  v3 = v2;
  if ( v2 < 0 )
  {
    v22 = 208LL;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
      (const char *)(unsigned int)v2);
LABEL_67:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
    return (unsigned int)v3;
  }
  v2 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v31 + 24LL))(v31, &v32);
  v3 = v2;
  if ( v2 < 0 )
  {
    v22 = 211LL;
    goto LABEL_49;
  }
  v5 = *(_QWORD *)v32.Data4;
  v6 = *(_QWORD *)&v32.Data1 - *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1;
  if ( *(_QWORD *)&v32.Data1 == *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1 )
  {
    v6 = *(_QWORD *)v32.Data4 - *(_QWORD *)CLSID_AssocSyncRootShellElement.Data4;
  }
  if ( v6 )
  {
    v7 = 0LL;
    lpString1 = 0LL;
    v8 = *(_QWORD *)&v32.Data1 - *(_QWORD *)&CLSID_AssocSystemElement.Data1;
    if ( *(_QWORD *)&v32.Data1 == *(_QWORD *)&CLSID_AssocSystemElement.Data1 )
    {
      v8 = *(_QWORD *)v32.Data4 - *(_QWORD *)CLSID_AssocSystemElement.Data4;
    }
    if ( !v8 )
    {
      goto LABEL_27;
    }
    v9 = *(_QWORD *)&v32.Data1 - *(_QWORD *)&CLSID_AssocExtensionElement.Data1;
    if ( *(_QWORD *)&v32.Data1 == *(_QWORD *)&CLSID_AssocExtensionElement.Data1 )
    {
      v9 = *(_QWORD *)v32.Data4 - *(_QWORD *)CLSID_AssocExtensionElement.Data4;
    }
    if ( !v9 )
    {
      goto LABEL_27;
    }
    v10 = *(_QWORD *)&v32.Data1 - *(_QWORD *)&CLSID_AssocProgidElement.Data1;
    if ( *(_QWORD *)&v32.Data1 == *(_QWORD *)&CLSID_AssocProgidElement.Data1 )
    {
      v10 = *(_QWORD *)v32.Data4 - *(_QWORD *)CLSID_AssocProgidElement.Data4;
    }
    if ( !v10 )
    {
LABEL_27:
      v27 = 0LL;
      v15 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, void **))this + 1))(
              *((_QWORD *)this + 1),
              &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
              &v27);
      v3 = v15;
      if ( v15 < 0 )
      {
        v25 = 224LL;
      }
      else
      {
        v16 = *(__int64 (__fastcall **)(void *, LPCWCH *))(*(_QWORD *)v27 + 40LL);
        lpString1 = 0LL;
        v15 = v16(v27, &lpString1);
        v3 = v15;
        if ( v15 >= 0 )
        {
          v17 = v27;
          if ( v27 )
          {
            v27 = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
          }
LABEL_31:
          v7 = (WCHAR *)lpString1;
          if ( lpString1 )
          {
LABEL_32:
            if ( (*((_DWORD *)this + 7) & 0x801) == 0
              || CompareStringOrdinal(v7, 0, L".lnk", 0, 1) != 2
              && CompareStringOrdinal(v7, 0, L"Directory", 0, 1) != 2
              && CompareStringOrdinal(v7, 0, L".exe", 0, 1) != 2 )
            {
              v29[0] = 0LL;
              v29[1] = 0LL;
              wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset((__int64)v29);
              ContextMenuVerbs = StateRepoVerbsCache_GetContextMenuVerbs(
                                   (__int64)lpString1,
                                   *((unsigned int *)this + 7),
                                   (__int64)&v29[1],
                                   (__int64)v29);
              v3 = ContextMenuVerbs;
              if ( ContextMenuVerbs < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  256LL,
                  (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
                  (const char *)(unsigned int)ContextMenuVerbs);
                wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset((__int64)v29);
                goto LABEL_62;
              }
              v3 = CRegistryVerbArray::AddStateRepoVerbsHelper((IUnknown **)this, &v32, (unsigned int)v29[1], v29[0], 0);
              if ( v3 < 0 )
              {
                wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset((__int64)v29);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
                goto LABEL_67;
              }
              wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset((__int64)v29);
            }
            v7 = (WCHAR *)lpString1;
          }
LABEL_35:
          if ( v7 )
          {
            CoTaskMemFree(v7);
          }
          goto LABEL_37;
        }
        v25 = 225LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v25,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
        (const char *)(unsigned int)v15);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
      goto LABEL_62;
    }
    v11 = *(_QWORD *)&v32.Data1 - *(_QWORD *)&CLSID_AssocStarElement.Data1;
    if ( *(_QWORD *)&v32.Data1 == *(_QWORD *)&CLSID_AssocStarElement.Data1 )
    {
      v11 = *(_QWORD *)v32.Data4 - *(_QWORD *)CLSID_AssocStarElement.Data4;
    }
    if ( v11 )
    {
      v12 = *(_QWORD *)&v32.Data1 - *(_QWORD *)&CLSID_AssocShellElement.Data1;
      if ( *(_QWORD *)&v32.Data1 == *(_QWORD *)&CLSID_AssocShellElement.Data1 )
      {
        v12 = *(_QWORD *)v32.Data4 - *(_QWORD *)CLSID_AssocShellElement.Data4;
      }
      if ( v12 )
      {
        goto LABEL_35;
      }
      KeyHandle[0] = 0LL;
      v29[0] = (struct _GUID *)KeyHandle;
      v29[1] = 0LL;
      v30 = 1;
      v3 = AssocKeyFromElement(
             *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 1),
             0x20019u,
             (__int64)&v29[1]);
      if ( v30 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
          (HKEY *)v29[0],
          (HKEY)v29[1]);
      }
      if ( v3 < 0 )
      {
        v24 = 235LL;
      }
      else
      {
        *(_OWORD *)v29 = *(_OWORD *)&off_1806E4220;
        if ( !DoesKeyNameContain(KeyHandle[0], (__int64)v29) )
        {
          *(_OWORD *)v29 = *(_OWORD *)&off_1806E4230;
          if ( DoesKeyNameContain(KeyHandle[0], (__int64)v29) )
          {
            wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              &v27,
              (char *)L"DesktopBackground",
              0x11uLL,
              v14);
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              (void **)&lpString1,
              v27);
            v27 = 0LL;
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v27);
            if ( !lpString1 )
            {
              v3 = -2147024882;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                244LL,
                (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
                (const char *)0x8007000ELL);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)KeyHandle);
              goto LABEL_62;
            }
          }
          goto LABEL_26;
        }
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &v27,
          (char *)L"Directory\\Background",
          0x14uLL,
          v13);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&lpString1,
          v27);
        v27 = 0LL;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v27);
        if ( lpString1 )
        {
LABEL_26:
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)KeyHandle);
          goto LABEL_31;
        }
        v3 = -2147024882;
        v24 = 239LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v24,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
        (const char *)(unsigned int)v3);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((HKEY *)KeyHandle);
    }
    else
    {
      cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow(
                                            (wil *)&v27,
                                            (char *)L"*",
                                            0xFFFFFFFFFFFFFFFFuLL,
                                            v4);
      if ( &lpString1 != (LPCWCH *)cotaskmem_string_nothrow )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&lpString1,
          *cotaskmem_string_nothrow);
        *cotaskmem_string_nothrow = 0LL;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v27);
      v7 = (WCHAR *)lpString1;
      if ( lpString1 )
      {
        goto LABEL_32;
      }
      v3 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        230LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
        (const char *)0x8007000ELL);
    }
LABEL_62:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
    goto LABEL_67;
  }
  v23 = CRegistryVerbArray::AddCloudFilesVerbs((IUnknown **)this);
  if ( v23 < 0 )
  {
    v3 = v23;
    goto LABEL_67;
  }
LABEL_37:
  v18 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v18 + 16LL))(v18, v6, v5);
  }
  return 0LL;
}
