/*
 * XREFs of GetAssignedAccessTypeForUser @ 0x140005F60
 * Callers:
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z @ 0x140005E60 (-GetAssignedAccessType@@YA-AW4AssignedAccessType@@PEAX@Z.c)
 * Callees:
 *     ?CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140006400 (-CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140006480 (-CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140006510 (-CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x140006700 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ @ 0x1400068D8 (-GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140031F70 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3@YAXPEAX@Z @ 0x14003BCFC (--3@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x14003BD08 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003F42C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x140070288 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x14009C870 (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ??1?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAA@XZ @ 0x14009C8A0 (--1-$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U-$default_delet.c)
 *     ??0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x14009CBB0 (--0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x14009CE08 (-GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEB.c)
 *     ?GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x14009CF78 (-GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJ.c)
 */

__int64 __fastcall GetAssignedAccessTypeForUser(
        unsigned __int16 *a1,
        char a2,
        enum Windows::Internal::AssignedAccess::AssignedAccessType *a3)
{
  LPVOID *v3; // rax
  LPVOID *v4; // rbx
  int v5; // eax
  void *v6; // rdi
  const wchar_t *v7; // r14
  void (__fastcall ***v8)(_QWORD, __int64); // rdi
  void (__fastcall ***v9)(_QWORD, __int64); // rsi
  __int128 *v10; // r15
  __int64 v11; // r12
  unsigned int v12; // eax
  void (__fastcall ***v13)(_QWORD, __int64); // r14
  void (__fastcall ***v14)(_QWORD, __int64); // rdi
  const wchar_t *v15; // rsi
  __int128 *v16; // r15
  __int64 v17; // r12
  unsigned int v18; // eax
  void (__fastcall ***v19)(_QWORD, __int64); // r14
  void (__fastcall ***v20)(_QWORD, __int64); // rdi
  const wchar_t *v21; // rsi
  __int128 *v22; // r15
  __int64 v23; // r12
  unsigned int v24; // eax
  unsigned int v25; // edi
  const wchar_t **v27; // rcx
  int AssignedAccessTypeForUserWithoutGroup; // eax
  int v29; // [rsp+20h] [rbp-E0h]
  __int128 v30; // [rsp+28h] [rbp-D8h] BYREF
  const wchar_t *v31; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int *v32; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v33; // [rsp+48h] [rbp-B8h]
  enum Windows::Internal::AssignedAccess::AssignedAccessType *v34; // [rsp+50h] [rbp-B0h]
  _BYTE v35[16]; // [rsp+58h] [rbp-A8h] BYREF
  char v36[8]; // [rsp+68h] [rbp-98h] BYREF
  void **v37; // [rsp+70h] [rbp-90h] BYREF
  __int128 v38; // [rsp+78h] [rbp-88h]
  void ***v39; // [rsp+D8h] [rbp-28h]
  __int128 v40; // [rsp+E0h] [rbp-20h] BYREF
  const wchar_t *v41; // [rsp+F0h] [rbp-10h]
  char v42; // [rsp+F8h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v33 = a1;
  v34 = a3;
  LOBYTE(v29) = a2;
  v3 = (LPVOID *)operator new(0x20uLL);
  v4 = v3;
  if ( !v3 )
    goto LABEL_38;
  v3[3] = 0LL;
  *v3 = 0LL;
  v3[1] = 0LL;
  v3[2] = 0LL;
  *((_QWORD *)&v30 + 1) = L"AssignedAccessConfiguration";
  v31 = L"SOFTWARE\\Microsoft\\Windows\\AssignedAccessConfiguration";
  *(_QWORD *)&v40 = &v31;
  *((_QWORD *)&v40 + 1) = (char *)&v30 + 8;
  v37 = &wistd::__function::__func<_lambda_6166c63e326ec22a386edc375e0b06c9_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v39 = &v37;
  v32 = 0LL;
  *(_QWORD *)&v30 = 0LL;
  v38 = v40;
  v5 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         &v30,
         v36);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\inc\\persistentlocationhelper.h",
      (const char *)(unsigned int)v5,
      v29);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v30);
    goto LABEL_37;
  }
  v6 = (void *)v30;
  v32 = (unsigned int *)v30;
  if ( !(_QWORD)v30 )
  {
LABEL_37:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v32);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v4);
    operator delete(v4);
LABEL_38:
    v25 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)0x8000FFFFLL,
      v29);
    v4 = 0LL;
    goto LABEL_31;
  }
  if ( *v4 )
    CoTaskMemFree(*v4);
  *v4 = v6;
  v4[2] = (LPVOID)-1LL;
  v32 = (unsigned int *)(v4 + 3);
  v4[1] = (LPVOID)-1LL;
  *((_DWORD *)v4 + 6) = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::GetStoreVersion((Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *)v4);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(&v31);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance((char *)&v30 + 8);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(&v30);
  v7 = v31;
  if ( v31 )
  {
    v8 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)&v30 + 1);
    if ( *((_QWORD *)&v30 + 1) )
    {
      v9 = (void (__fastcall ***)(_QWORD, __int64))v30;
      if ( (_QWORD)v30 )
      {
        *(_QWORD *)&v40 = v31;
        v10 = &v40;
        *((_QWORD *)&v40 + 1) = *((_QWORD *)&v30 + 1);
        v41 = (const wchar_t *)v30;
        while ( 1 )
        {
          v11 = *(_QWORD *)v10;
          v12 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 32LL))(*(_QWORD *)v10);
          if ( *v32 <= v12 )
          {
            if ( (*(unsigned __int8 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v11 + 8LL))(v11, v33) )
              break;
          }
          v10 = (__int128 *)((char *)v10 + 8);
          if ( v10 == (__int128 *)&v42 )
          {
            (**v9)(v9, 1LL);
            (**v8)(v8, 1LL);
            (**(void (__fastcall ***)(const wchar_t *, __int64))v7)(v7, 1LL);
            goto LABEL_14;
          }
        }
        wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&v30);
        wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((char *)&v30 + 8);
        v27 = &v31;
        goto LABEL_43;
      }
    }
  }
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&v30);
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((char *)&v30 + 8);
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&v31);
LABEL_14:
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(&v30);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance((char *)&v30 + 8);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(&v31);
  v13 = (void (__fastcall ***)(_QWORD, __int64))v30;
  if ( (_QWORD)v30 )
  {
    v14 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)&v30 + 1);
    if ( *((_QWORD *)&v30 + 1) )
    {
      v15 = v31;
      if ( v31 )
      {
        v40 = v30;
        v16 = &v40;
        v41 = v31;
        while ( 1 )
        {
          v17 = *(_QWORD *)v16;
          v18 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 32LL))(*(_QWORD *)v16);
          if ( *v32 <= v18 )
          {
            if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17) )
              goto LABEL_42;
          }
          v16 = (__int128 *)((char *)v16 + 8);
          if ( v16 == (__int128 *)&v42 )
          {
            (**(void (__fastcall ***)(const wchar_t *, __int64))v15)(v15, 1LL);
            (**v14)(v14, 1LL);
            (**v13)(v13, 1LL);
            goto LABEL_22;
          }
        }
      }
    }
  }
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&v31);
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((char *)&v30 + 8);
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&v30);
LABEL_22:
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(&v30);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance((char *)&v30 + 8);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(&v31);
  v19 = (void (__fastcall ***)(_QWORD, __int64))v30;
  if ( !(_QWORD)v30
    || (v20 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)&v30 + 1)) == 0LL
    || (v21 = v31) == 0LL )
  {
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&v31);
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((char *)&v30 + 8);
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&v30);
LABEL_30:
    v25 = 0;
    *(_DWORD *)v34 = 0;
LABEL_31:
    if ( !v4 )
      return v25;
    goto LABEL_32;
  }
  v40 = v30;
  v22 = &v40;
  v41 = v31;
  while ( 1 )
  {
    v23 = *(_QWORD *)v22;
    v24 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v22 + 32LL))(*(_QWORD *)v22);
    if ( *v32 <= v24 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23) )
        break;
    }
    v22 = (__int128 *)((char *)v22 + 8);
    if ( v22 == (__int128 *)&v42 )
    {
      (**(void (__fastcall ***)(const wchar_t *, __int64))v21)(v21, 1LL);
      (**v20)(v20, 1LL);
      (**v19)(v19, 1LL);
      goto LABEL_30;
    }
  }
LABEL_42:
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&v31);
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((char *)&v30 + 8);
  v27 = (const wchar_t **)&v30;
LABEL_43:
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(v27);
  Windows::Internal::AssignedAccess::AAManagerHelper::AAManagerHelper((Windows::Internal::AssignedAccess::AAManagerHelper *)v35);
  if ( (_BYTE)v29 )
    AssignedAccessTypeForUserWithoutGroup = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithoutGroup(
                                              (Windows::Internal::AssignedAccess::AAManagerHelper *)v35,
                                              v33,
                                              v34);
  else
    AssignedAccessTypeForUserWithoutGroup = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithGroup(
                                              (Windows::Internal::AssignedAccess::AAManagerHelper *)v35,
                                              v33,
                                              v34);
  v25 = AssignedAccessTypeForUserWithoutGroup;
  if ( AssignedAccessTypeForUserWithoutGroup >= 0 )
    v25 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33,
      (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)(unsigned int)AssignedAccessTypeForUserWithoutGroup,
      v29);
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(v35);
LABEL_32:
  if ( *v4 )
  {
    CoTaskMemFree(*v4);
    *v4 = 0LL;
  }
  v4[1] = 0LL;
  v4[2] = 0LL;
  operator delete(v4);
  return v25;
}
