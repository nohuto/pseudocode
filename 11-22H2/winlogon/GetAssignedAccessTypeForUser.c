/*
 * XREFs of GetAssignedAccessTypeForUser @ 0x1400296B0
 * Callers:
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z @ 0x140029414 (-GetAssignedAccessType@@YA-AW4AssignedAccessType@@PEAX@Z.c)
 * Callees:
 *     ?Initialize@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AEAA_NXZ @ 0x140029630 (-Initialize@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AEAA_NXZ.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140029BB0 (-CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140029C30 (-CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140029CC0 (-CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x140029ED0 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ @ 0x14002A1DC (-GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032BB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3@YAXPEAX@Z @ 0x140042760 (--3@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x14004276C (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140056510 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1400874F8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1400B21D4 (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ??1?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAA@XZ @ 0x1400B2204 (--1-$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U-$default_delet.c)
 *     ??0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x1400B2510 (--0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x1400B2754 (-GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEB.c)
 *     ?GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x1400B28E0 (-GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJ.c)
 */

__int64 __fastcall GetAssignedAccessTypeForUser(
        unsigned __int16 *a1,
        char a2,
        enum Windows::Internal::AssignedAccess::AssignedAccessType *a3)
{
  LPVOID *v3; // rax
  LPVOID *v4; // rbx
  int v5; // eax
  LPVOID v6; // rdi
  void (__fastcall ***v7)(void *, __int64); // rax
  void (__fastcall ***v8)(void *, __int64); // r12
  void (__fastcall ***v9)(_QWORD, __int64); // rdi
  void (__fastcall ***v10)(_QWORD, __int64); // rdi
  void (__fastcall ***v11)(_QWORD, __int64); // rsi
  __int128 *v12; // r14
  __int64 v13; // r15
  void (__fastcall ***v14)(_QWORD, __int64); // r14
  void (__fastcall ***v15)(_QWORD, __int64); // rdi
  void (__fastcall ***v16)(LPVOID, __int64); // rsi
  __int128 *v17; // r15
  __int64 v18; // r12
  void (__fastcall ***v19)(_QWORD, __int64); // r14
  void (__fastcall ***v20)(_QWORD, __int64); // rdi
  void (__fastcall ***v21)(LPVOID, __int64); // rsi
  __int128 *v22; // r15
  __int64 v23; // r12
  unsigned int v24; // edi
  LPVOID *p_pv; // rcx
  int AssignedAccessTypeForUserWithoutGroup; // eax
  LPVOID pv; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v29; // [rsp+30h] [rbp-D8h]
  __int128 v30; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v31; // [rsp+48h] [rbp-C0h]
  enum Windows::Internal::AssignedAccess::AssignedAccessType *v32; // [rsp+50h] [rbp-B8h]
  char v33[8]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v35[15]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v36; // [rsp+E8h] [rbp-20h] BYREF
  LPVOID v37; // [rsp+F8h] [rbp-10h]
  char v38; // [rsp+100h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v31 = a1;
  v32 = a3;
  LOBYTE(v29) = a2;
  v3 = (LPVOID *)operator new(0x20uLL);
  v4 = v3;
  if ( !v3 )
    goto LABEL_69;
  v3[3] = 0LL;
  *v3 = 0LL;
  v3[1] = 0LL;
  v3[2] = 0LL;
  *(_QWORD *)&v30 = L"AssignedAccessConfiguration";
  *((_QWORD *)&v30 + 1) = L"SOFTWARE\\Microsoft\\Windows\\AssignedAccessConfiguration";
  *(_QWORD *)&v36 = (char *)&v30 + 8;
  *((_QWORD *)&v36 + 1) = &v30;
  v35[0] = &wistd::__function::__func<_lambda_6166c63e326ec22a386edc375e0b06c9_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v35[13] = v35;
  pv = 0LL;
  *(_OWORD *)&v35[1] = v36;
  v5 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         &pv,
         &v34);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\inc\\persistentlocationhelper.h",
      (const char *)(unsigned int)v5,
      (int)pv);
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_54;
  }
  v6 = pv;
  if ( !pv )
  {
LABEL_54:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v4);
    operator delete(v4);
LABEL_69:
    v24 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)0x8000FFFFLL,
      (int)pv);
    v4 = 0LL;
    goto LABEL_47;
  }
  if ( *v4 )
    CoTaskMemFree(*v4);
  *v4 = v6;
  v4[2] = (LPVOID)-1LL;
  v4[1] = (LPVOID)-1LL;
  *((_DWORD *)v4 + 6) = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::GetStoreVersion((Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *)v4);
  v7 = (void (__fastcall ***)(void *, __int64))operator new(0x20uLL);
  v8 = v7;
  if ( !v7 )
    goto LABEL_56;
  v7[2] = 0LL;
  v7[3] = 0LL;
  v9 = (void (__fastcall ***)(_QWORD, __int64))v7;
  v7[1] = 0LL;
  *v7 = (void (__fastcall **)(void *, __int64))&Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::`vftable';
  v7[2] = 0LL;
  v7[3] = 0LL;
  if ( !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::Initialize((Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *)v7) )
  {
    (**v9)(v9, 1LL);
LABEL_56:
    pv = 0LL;
    Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance((char *)&v30 + 8);
    Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(&v30);
LABEL_57:
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&v30);
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((char *)&v30 + 8);
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&pv);
    goto LABEL_20;
  }
  pv = v8;
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance((char *)&v30 + 8);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(&v30);
  if ( !v8 )
    goto LABEL_57;
  v10 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)&v30 + 1);
  if ( !*((_QWORD *)&v30 + 1) )
    goto LABEL_57;
  v11 = (void (__fastcall ***)(_QWORD, __int64))v30;
  if ( !(_QWORD)v30 )
    goto LABEL_57;
  *(_QWORD *)&v36 = v8;
  v12 = &v36;
  *((_QWORD *)&v36 + 1) = *((_QWORD *)&v30 + 1);
  v37 = (LPVOID)v30;
  do
  {
    v13 = *(_QWORD *)v12;
    if ( *((_DWORD *)v4 + 6) <= (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 32LL))(*(_QWORD *)v12)
      && (*(unsigned __int8 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v13 + 8LL))(v13, v31) )
    {
      wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&v30);
      wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((char *)&v30 + 8);
      p_pv = &pv;
      goto LABEL_61;
    }
    v12 = (__int128 *)((char *)v12 + 8);
  }
  while ( v12 != (__int128 *)&v38 );
  if ( v11 )
    (**v11)(v11, 1LL);
  if ( v10 )
    (**v10)(v10, 1LL);
  (**v8)(v8, 1LL);
LABEL_20:
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(&v30);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance((char *)&v30 + 8);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(&pv);
  v14 = (void (__fastcall ***)(_QWORD, __int64))v30;
  if ( (_QWORD)v30
    && (v15 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)&v30 + 1)) != 0LL
    && (v16 = (void (__fastcall ***)(LPVOID, __int64))pv) != 0LL )
  {
    v36 = v30;
    v17 = &v36;
    v37 = pv;
    while ( 1 )
    {
      v18 = *(_QWORD *)v17;
      if ( *((_DWORD *)v4 + 6) <= (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)v17 + 32LL))(*(_QWORD *)v17) )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18) )
          break;
      }
      v17 = (__int128 *)((char *)v17 + 8);
      if ( v17 == (__int128 *)&v38 )
      {
        if ( v16 )
          (**v16)(v16, 1LL);
        if ( v15 )
          (**v15)(v15, 1LL);
        if ( v14 )
          (**v14)(v14, 1LL);
        goto LABEL_33;
      }
    }
  }
  else
  {
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&pv);
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((char *)&v30 + 8);
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&v30);
LABEL_33:
    Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(&v30);
    Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance((char *)&v30 + 8);
    Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(&pv);
    v19 = (void (__fastcall ***)(_QWORD, __int64))v30;
    if ( !(_QWORD)v30
      || (v20 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)&v30 + 1)) == 0LL
      || (v21 = (void (__fastcall ***)(LPVOID, __int64))pv) == 0LL )
    {
      wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&pv);
      wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((char *)&v30 + 8);
      wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&v30);
LABEL_46:
      v24 = 0;
      *(_DWORD *)v32 = 0;
      goto LABEL_47;
    }
    v36 = v30;
    v22 = &v36;
    v37 = pv;
    while ( 1 )
    {
      v23 = *(_QWORD *)v22;
      if ( *((_DWORD *)v4 + 6) <= (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)v22 + 32LL))(*(_QWORD *)v22) )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23) )
          break;
      }
      v22 = (__int128 *)((char *)v22 + 8);
      if ( v22 == (__int128 *)&v38 )
      {
        if ( v21 )
          (**v21)(v21, 1LL);
        if ( v20 )
          (**v20)(v20, 1LL);
        if ( v19 )
          (**v19)(v19, 1LL);
        goto LABEL_46;
      }
    }
  }
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&pv);
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((char *)&v30 + 8);
  p_pv = (LPVOID *)&v30;
LABEL_61:
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(p_pv);
  Windows::Internal::AssignedAccess::AAManagerHelper::AAManagerHelper((Windows::Internal::AssignedAccess::AAManagerHelper *)v33);
  if ( (_BYTE)v29 )
    AssignedAccessTypeForUserWithoutGroup = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithoutGroup(
                                              (Windows::Internal::AssignedAccess::AAManagerHelper *)v33,
                                              v31,
                                              v32);
  else
    AssignedAccessTypeForUserWithoutGroup = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithGroup(
                                              (Windows::Internal::AssignedAccess::AAManagerHelper *)v33,
                                              v31,
                                              v32);
  v24 = AssignedAccessTypeForUserWithoutGroup;
  if ( AssignedAccessTypeForUserWithoutGroup >= 0 )
    v24 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33,
      (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)(unsigned int)AssignedAccessTypeForUserWithoutGroup,
      (int)pv);
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(v33);
LABEL_47:
  if ( v4 )
  {
    if ( *v4 )
    {
      CoTaskMemFree(*v4);
      *v4 = 0LL;
    }
    v4[1] = 0LL;
    v4[2] = 0LL;
    operator delete(v4);
  }
  return v24;
}
