/*
 * XREFs of Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_e4f37fdae08429a84761ade0db4bdd38___
 * Callers:
 *     GetAssignedAccessTypeForUser_0
 * Callees:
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
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *v3; // rsi
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *v4; // rbx
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *v5; // rdi
  __int64 v6; // r12
  _QWORD *v7; // r14
  __int64 v8; // r15
  char v9; // bp
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *v11; // [rsp+20h] [rbp-68h] BYREF
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *v12; // [rsp+28h] [rbp-60h] BYREF
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *v13; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v14[3]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v15; // [rsp+50h] [rbp-38h] BYREF

  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(&v13);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance(&v11);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(&v12);
  v3 = v13;
  v4 = v11;
  v5 = v12;
  if ( v13 && v11 && v12 )
  {
    v6 = *a2;
    v7 = v14;
    v14[0] = v13;
    v14[1] = v11;
    v14[2] = v12;
    while ( 1 )
    {
      v8 = *v7;
      if ( *(_DWORD *)(v6 + 24) <= (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 32LL))(*v7) )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 8LL))(v8, a2[1]) )
        {
          break;
        }
      }
      if ( ++v7 == &v15 )
      {
        goto LABEL_8;
      }
    }
    v9 = 1;
  }
  else
  {
LABEL_8:
    v9 = 0;
  }
  if ( v5 )
  {
    (**(void (__fastcall ***)(Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *, __int64))v5)(v5, 1LL);
  }
  if ( v4 )
  {
    (**(void (__fastcall ***)(Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *, __int64))v4)(v4, 1LL);
  }
  if ( v3 )
  {
    (**(void (__fastcall ***)(Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *, __int64))v3)(v3, 1LL);
  }
  return v9;
}
