/*
 * XREFs of Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_e4f37fdae08429a84761ade0db4bdd38___
 * Callers:
 *     GetAssignedAccessTypeForUser_0
 * Callees:
 *     ??1?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAA@XZ
 *     ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ
 *     ?CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ
 *     ?CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_e4f37fdae08429a84761ade0db4bdd38___(
        __int64 a1,
        __int64 *a2)
{
  void (__fastcall ***v3)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // rsi
  void (__fastcall ***v4)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // rbx
  void (__fastcall ***v5)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // rdi
  __int64 v6; // r13
  __int64 *v7; // r14
  __int64 v8; // r15
  void (__fastcall ***v10)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // [rsp+20h] [rbp-40h] BYREF
  void (__fastcall ***v11)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // [rsp+28h] [rbp-38h] BYREF
  void (__fastcall ***v12)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // [rsp+30h] [rbp-30h] BYREF
  _QWORD v13[3]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h] BYREF

  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(&v12);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance(&v11);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(&v10);
  v3 = v12;
  if ( v12 && (v4 = v11) != 0LL && (v5 = v10) != 0LL )
  {
    v6 = *a2;
    v7 = v13;
    v13[0] = v12;
    v13[1] = v11;
    v13[2] = v10;
    do
    {
      v8 = *v7;
      if ( *(_DWORD *)(v6 + 24) <= (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)*v7 + 32LL))(*v7)
        && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 8LL))(v8, a2[1]) )
      {
        wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))&v10);
        wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))&v11);
        wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))&v12);
        return 1;
      }
      ++v7;
    }
    while ( v7 != &v14 );
    if ( v5 )
    {
      (**v5)((__int64 (__fastcall ***)(_QWORD, __int64))v5, 1LL);
    }
    if ( v4 )
    {
      (**v4)((__int64 (__fastcall ***)(_QWORD, __int64))v4, 1LL);
    }
    if ( v3 )
    {
      (**v3)((__int64 (__fastcall ***)(_QWORD, __int64))v3, 1LL);
    }
  }
  else
  {
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))&v10);
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))&v11);
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))&v12);
  }
  return 0;
}
