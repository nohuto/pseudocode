/*
 * XREFs of GetAssignedAccessTypeForUser
 * Callers:
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z
 * Callees:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z
 *     ??0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ
 *     ?CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ
 *     ?CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ
 *     ?GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z
 *     ?GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z
 *     ?GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ
 *     ?Initialize@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  void (__fastcall ***v11)(void *, __int64); // r12
  void (__fastcall ***v12)(_QWORD, __int64); // rdi
  void (__fastcall ***v13)(_QWORD, __int64); // rdi
  void (__fastcall ***v14)(_QWORD, __int64); // rsi
  __int128 *v15; // r14
  __int64 v16; // r15
  void (__fastcall ***v17)(_QWORD, __int64); // r14
  void (__fastcall ***v18)(_QWORD, __int64); // rdi
  void (__fastcall ***v19)(LPVOID, __int64); // rsi
  __int128 *v20; // r15
  __int64 v21; // r12
  void (__fastcall ***v22)(_QWORD, __int64); // r14
  void (__fastcall ***v23)(_QWORD, __int64); // rdi
  void (__fastcall ***v24)(LPVOID, __int64); // rsi
  __int128 *v25; // r15
  __int64 v26; // r12
  unsigned int v27; // edi
  LPVOID *p_pv; // rcx
  int AssignedAccessTypeForUserWithoutGroup; // eax
  LPVOID pv; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v32; // [rsp+30h] [rbp-D8h]
  __int128 v33; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v34; // [rsp+48h] [rbp-C0h]
  enum Windows::Internal::AssignedAccess::AssignedAccessType *v35; // [rsp+50h] [rbp-B8h]
  __int64 v36; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v37; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v38[15]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v39; // [rsp+E8h] [rbp-20h] BYREF
  LPVOID v40; // [rsp+F8h] [rbp-10h]
  char v41; // [rsp+100h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v34 = a1;
  v35 = a3;
  LOBYTE(v32) = a2;
  v3 = (LPVOID *)operator new(0x20uLL);
  v4 = v3;
  if ( !v3 )
  {
    goto LABEL_69;
  }
  v3[3] = 0LL;
  *v3 = 0LL;
  v3[1] = 0LL;
  v3[2] = 0LL;
  *(_QWORD *)&v33 = L"AssignedAccessConfiguration";
  *((_QWORD *)&v33 + 1) = L"SOFTWARE\\Microsoft\\Windows\\AssignedAccessConfiguration";
  *(_QWORD *)&v39 = (char *)&v33 + 8;
  *((_QWORD *)&v39 + 1) = &v33;
  v38[0] = &wistd::__function::__func<_lambda_6166c63e326ec22a386edc375e0b06c9_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v38[13] = v38;
  pv = 0LL;
  *(_OWORD *)&v38[1] = v39;
  v5 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         &pv,
         (__int64)&v37);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      31LL,
      (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\inc\\persistentlocationhelper.h",
      (const char *)(unsigned int)v5);
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    goto LABEL_54;
  }
  v6 = pv;
  if ( !pv )
  {
LABEL_54:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
    operator delete(v4);
LABEL_69:
    v27 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      43LL,
      (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)0x8000FFFFLL);
    v4 = 0LL;
    goto LABEL_47;
  }
  if ( *v4 )
  {
    CoTaskMemFree(*v4);
  }
  *v4 = v6;
  v4[2] = (LPVOID)-1LL;
  v4[1] = (LPVOID)-1LL;
  *((_DWORD *)v4 + 6) = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::GetStoreVersion((const WCHAR **)v4);
  v7 = (void (__fastcall ***)(void *, __int64))operator new(0x20uLL);
  v11 = v7;
  if ( !v7 )
  {
    goto LABEL_56;
  }
  v7[2] = 0LL;
  v7[3] = 0LL;
  v12 = (void (__fastcall ***)(_QWORD, __int64))v7;
  v7[1] = 0LL;
  *v7 = (void (__fastcall **)(void *, __int64))&Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::`vftable';
  v7[2] = 0LL;
  v7[3] = 0LL;
  if ( !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::Initialize(
          (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *)v7,
          v8,
          v9,
          v10) )
  {
    (**v12)(v12, 1LL);
LABEL_56:
    pv = 0LL;
    Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance((_QWORD *)&v33 + 1);
    Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(&v33);
LABEL_57:
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))&v33);
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))&v33 + 1);
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))&pv);
    goto LABEL_20;
  }
  pv = v11;
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance((_QWORD *)&v33 + 1);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(&v33);
  if ( !v11 )
  {
    goto LABEL_57;
  }
  v13 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)&v33 + 1);
  if ( !*((_QWORD *)&v33 + 1) )
  {
    goto LABEL_57;
  }
  v14 = (void (__fastcall ***)(_QWORD, __int64))v33;
  if ( !(_QWORD)v33 )
  {
    goto LABEL_57;
  }
  *(_QWORD *)&v39 = v11;
  v15 = &v39;
  *((_QWORD *)&v39 + 1) = *((_QWORD *)&v33 + 1);
  v40 = (LPVOID)v33;
  do
  {
    v16 = *(_QWORD *)v15;
    if ( *((_DWORD *)v4 + 6) <= (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)v15 + 32LL))(*(_QWORD *)v15)
      && (*(unsigned __int8 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v16 + 8LL))(v16, v34) )
    {
      wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))&v33);
      wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))&v33 + 1);
      p_pv = &pv;
      goto LABEL_61;
    }
    v15 = (__int128 *)((char *)v15 + 8);
  }
  while ( v15 != (__int128 *)&v41 );
  if ( v14 )
  {
    (**v14)(v14, 1LL);
  }
  if ( v13 )
  {
    (**v13)(v13, 1LL);
  }
  (**v11)(v11, 1LL);
LABEL_20:
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(&v33);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance((_QWORD *)&v33 + 1);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(&pv);
  v17 = (void (__fastcall ***)(_QWORD, __int64))v33;
  if ( (_QWORD)v33
    && (v18 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)&v33 + 1)) != 0LL
    && (v19 = (void (__fastcall ***)(LPVOID, __int64))pv) != 0LL )
  {
    v39 = v33;
    v20 = &v39;
    v40 = pv;
    while ( 1 )
    {
      v21 = *(_QWORD *)v20;
      if ( *((_DWORD *)v4 + 6) <= (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)v20 + 32LL))(*(_QWORD *)v20) )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21) )
        {
          break;
        }
      }
      v20 = (__int128 *)((char *)v20 + 8);
      if ( v20 == (__int128 *)&v41 )
      {
        if ( v19 )
        {
          (**v19)(v19, 1LL);
        }
        if ( v18 )
        {
          (**v18)(v18, 1LL);
        }
        if ( v17 )
        {
          (**v17)(v17, 1LL);
        }
        goto LABEL_33;
      }
    }
  }
  else
  {
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))&pv);
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))&v33 + 1);
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))&v33);
LABEL_33:
    Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(&v33);
    Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance((_QWORD *)&v33 + 1);
    Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(&pv);
    v22 = (void (__fastcall ***)(_QWORD, __int64))v33;
    if ( !(_QWORD)v33
      || (v23 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)&v33 + 1)) == 0LL
      || (v24 = (void (__fastcall ***)(LPVOID, __int64))pv) == 0LL )
    {
      wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))&pv);
      wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))&v33 + 1);
      wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))&v33);
LABEL_46:
      v27 = 0;
      *(_DWORD *)v35 = 0;
      goto LABEL_47;
    }
    v39 = v33;
    v25 = &v39;
    v40 = pv;
    while ( 1 )
    {
      v26 = *(_QWORD *)v25;
      if ( *((_DWORD *)v4 + 6) <= (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)v25 + 32LL))(*(_QWORD *)v25) )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v26 + 24LL))(v26) )
        {
          break;
        }
      }
      v25 = (__int128 *)((char *)v25 + 8);
      if ( v25 == (__int128 *)&v41 )
      {
        if ( v24 )
        {
          (**v24)(v24, 1LL);
        }
        if ( v23 )
        {
          (**v23)(v23, 1LL);
        }
        if ( v22 )
        {
          (**v22)(v22, 1LL);
        }
        goto LABEL_46;
      }
    }
  }
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))&pv);
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))&v33 + 1);
  p_pv = (LPVOID *)&v33;
LABEL_61:
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))p_pv);
  Windows::Internal::AssignedAccess::AAManagerHelper::AAManagerHelper((Windows::Internal::AssignedAccess::AAManagerHelper *)&v36);
  if ( (_BYTE)v32 )
  {
    AssignedAccessTypeForUserWithoutGroup = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithoutGroup(
                                              (Windows::Internal::AssignedAccess::AAManagerHelper *)&v36,
                                              v34,
                                              v35);
  }
  else
  {
    AssignedAccessTypeForUserWithoutGroup = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithGroup(
                                              (Windows::Internal::AssignedAccess::AAManagerHelper *)&v36,
                                              v34,
                                              v35);
  }
  v27 = AssignedAccessTypeForUserWithoutGroup;
  if ( AssignedAccessTypeForUserWithoutGroup >= 0 )
  {
    v27 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      51LL,
      (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)(unsigned int)AssignedAccessTypeForUserWithoutGroup);
  }
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v36);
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
  return v27;
}
