/*
 * XREFs of Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_47c177c364e43d13bff9c3e398002cbd___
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

char __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_47c177c364e43d13bff9c3e398002cbd___(
        __int64 a1,
        __int64 a2)
{
  void (__fastcall ***v3)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // rsi
  void (__fastcall ***v4)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // rbx
  void (__fastcall ***v5)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // rdi
  __int64 *v6; // r15
  __int64 v7; // r12
  void (__fastcall ***v9)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // [rsp+20h] [rbp-40h] BYREF
  void (__fastcall ***v10)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // [rsp+28h] [rbp-38h] BYREF
  void (__fastcall ***v11)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // [rsp+30h] [rbp-30h] BYREF
  _QWORD v12[3]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-10h] BYREF

  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(&v11);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance(&v10);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(&v9);
  v3 = v11;
  if ( v11 && (v4 = v10) != 0LL && (v5 = v9) != 0LL )
  {
    v12[0] = v11;
    v6 = v12;
    v12[1] = v10;
    v12[2] = v9;
    do
    {
      v7 = *v6;
      if ( *(_DWORD *)(a2 + 24) <= (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)*v6 + 32LL))(*v6)
        && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7) )
      {
        wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))&v9);
        wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))&v10);
        wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))&v11);
        return 1;
      }
      ++v6;
    }
    while ( v6 != &v13 );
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
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))&v9);
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))&v10);
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((__int64 (__fastcall ****)(_QWORD, __int64))&v11);
  }
  return 0;
}
