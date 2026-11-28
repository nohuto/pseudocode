/*
 * XREFs of ?GatherDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@@Z @ 0x1804D14F4
 * Callers:
 *     ?WriteDefaultAssociationsXml@@YAJPEBG@Z @ 0x1804D2418 (-WriteDefaultAssociationsXml@@YAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocCreateElement @ 0x180042530 (AssocCreateElement.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057C64 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800728D0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E69EC (-CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18022F7AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802E6538 (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1802ED8B4 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?IsGeneratedProgId@@YA_NPEBG@Z @ 0x180466408 (-IsGeneratedProgId@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall GatherDefaultAssociations(_QWORD *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  unsigned int v5; // r15d
  LPCWSTR *v6; // r14
  LSTATUS v7; // eax
  unsigned int v8; // ecx
  DWORD v9; // r12d
  DWORD v10; // edx
  void *v11; // rcx
  void *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  LPVOID v19; // rsi
  __int64 v20; // rdx
  _QWORD *v21; // rdx
  void *v22; // rcx
  __int64 v24; // rdx
  void *v25; // rcx
  __int64 v26; // rdx
  void *v27; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+58h] [rbp-B0h]
  LPVOID pv; // [rsp+60h] [rbp-A8h]
  unsigned __int16 *v30; // [rsp+68h] [rbp-A0h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-98h] BYREF
  unsigned __int16 *v32; // [rsp+78h] [rbp-90h] BYREF
  __int64 *v33; // [rsp+80h] [rbp-88h] BYREF
  HKEY hKey; // [rsp+88h] [rbp-80h] BYREF
  void *ppv; // [rsp+90h] [rbp-78h] BYREF
  DWORD cchClass; // [rsp+98h] [rbp-70h] BYREF
  DWORD cchName[3]; // [rsp+9Ch] [rbp-6Ch] BYREF
  WCHAR Name[264]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR Class[264]; // [rsp+2B8h] [rbp+1B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+500h] [rbp+3F8h]

  v2 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         (__int64)a1,
         2uLL);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBB,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v4 = CApplicationAssociationRegistration::CreateInstance(&GUID_a357134e_8c1e_4edd_8474_40a80546f54f, &ppv);
  v3 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBE,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_43;
  }
  v5 = 0;
  v6 = (LPCWSTR *)&unk_18065B308;
  while ( 1 )
  {
    hKey = 0LL;
    v7 = RegOpenKeyExW(HKEY_CURRENT_USER, *(v6 - 1), 0, 0x20019u, &hKey);
    if ( v7 != 2 )
    {
      v8 = v7 > 0 ? (unsigned __int16)v7 | 0x80070000 : v7;
      if ( v8 != -2147024891 )
        break;
    }
LABEL_41:
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    ++v5;
    v6 += 2;
    if ( v5 >= 2 )
    {
      v3 = 0;
      goto LABEL_43;
    }
  }
  if ( !v7 )
  {
    v9 = 0;
    while ( 1 )
    {
      cchName[0] = 260;
      cchClass = 260;
      v10 = v9++;
      v7 = RegEnumKeyExW(hKey, v10, Name, cchName, 0LL, Class, &cchClass, 0LL);
      if ( v7 )
      {
        if ( v7 == 259 )
          goto LABEL_41;
        v26 = 264LL;
        goto LABEL_60;
      }
      pv = 0LL;
      v27 = 0LL;
      LOBYTE(v28) = 1;
      v3 = CTCoAllocPolicy::Alloc(v11, 1, 0x7C0uLL, &v27);
      if ( (_BYTE)v28 )
      {
        v12 = pv;
        pv = v27;
        if ( v12 )
          CoTaskMemFree(v12);
      }
      if ( (v3 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD7,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
          (const char *)v3);
LABEL_55:
        v25 = pv;
        pv = 0LL;
        if ( v25 )
          CoTaskMemFree(v25);
        goto LABEL_61;
      }
      v30 = 0LL;
      v13 = *(_QWORD *)ppv;
      v30 = 0LL;
      if ( (*(int (__fastcall **)(void *, WCHAR *, _QWORD, __int64, unsigned __int16 **))(v13 + 64))(
             ppv,
             Name,
             *(unsigned int *)v6,
             2LL,
             &v30) < 0
        || IsGeneratedProgId(v30) )
      {
        goto LABEL_36;
      }
      v14 = StringCchCopyW((char *)pv, 260LL, (char *)Name);
      v3 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDC,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
          (const char *)(unsigned int)v14);
        goto LABEL_53;
      }
      if ( (unsigned int)StringCchCopyW((char *)pv + 1040, 39LL, (char *)v30) == -2147024774 )
      {
        *((_WORD *)pv + 520) = 0;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v30);
      }
      else
      {
        v31 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
        v15 = AssocCreateElement(&CLSID_AssocProgidElement, (__int64)&GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v31);
        v3 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE8,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
            (const char *)(unsigned int)v15);
          goto LABEL_51;
        }
        if ( ((unsigned int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), unsigned __int16 *))(*v31)[4])(
               v31,
               v30) != -2147023741 )
        {
          v33 = 0LL;
          v16 = Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v31, (__int64 *)&v33);
          v3 = v16;
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xF2,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
              (const char *)(unsigned int)v16);
            goto LABEL_49;
          }
          *((_WORD *)pv + 260) = 0;
          v32 = 0LL;
          v17 = *v33;
          v32 = 0LL;
          if ( (*(int (__fastcall **)(__int64 *, __int64, _QWORD, unsigned __int16 **))(v17 + 24))(
                 v33,
                 35061768LL,
                 0LL,
                 &v32) >= 0 )
          {
            v18 = StringCchCopyW((char *)pv + 520, 260LL, (char *)v32);
            v3 = v18;
            if ( v18 < 0 )
            {
              v24 = 248LL;
              goto LABEL_47;
            }
          }
          v19 = pv;
          if ( *((_WORD *)pv + 520) )
          {
            v20 = a1[1];
            if ( v20 == a1[3] )
            {
              v18 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                      (__int64)a1,
                      v20 + 1);
              v3 = v18;
              if ( v18 < 0 )
              {
                v24 = 253LL;
LABEL_47:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v24,
                  (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
                  (const char *)(unsigned int)v18);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v32);
LABEL_49:
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
LABEL_51:
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
LABEL_53:
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v30);
                goto LABEL_55;
              }
            }
            v21 = (_QWORD *)(*a1 + 8 * a1[1]++);
            if ( v21 )
              *v21 = v19;
            pv = 0LL;
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v32);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
LABEL_36:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v30);
          goto LABEL_37;
        }
        *((_WORD *)pv + 520) = 0;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v30);
      }
LABEL_37:
      v22 = pv;
      pv = 0LL;
      if ( v22 )
        CoTaskMemFree(v22);
    }
  }
  v26 = 201LL;
LABEL_60:
  v3 = wil::details::in1diag3::Return_Win32(
         retaddr,
         v26,
         (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
         (const char *)(unsigned int)v7);
LABEL_61:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
LABEL_43:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v3;
}
