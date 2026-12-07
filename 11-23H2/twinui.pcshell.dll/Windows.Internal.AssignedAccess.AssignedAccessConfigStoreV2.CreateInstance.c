/*
 * XREFs of ?CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ
 * Callers:
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_47c177c364e43d13bff9c3e398002cbd___
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_49fe318f7c95465e9283e5ab1b54dbad___
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_e4f37fdae08429a84761ade0db4bdd38___
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 **__fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 **a1)
{
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *v2; // rdi
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *v3; // rbx

  v2 = (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *)operator new(32LL);
  v3 = v2;
  *((_QWORD *)v2 + 2) = 0LL;
  *((_QWORD *)v2 + 3) = 0LL;
  *((_QWORD *)v2 + 1) = 0LL;
  *((_QWORD *)v2 + 2) = 0LL;
  *((_QWORD *)v2 + 3) = 0LL;
  *(_QWORD *)v2 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::`vftable';
  if ( !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::Initialize(v2) )
  {
    v3 = 0LL;
    (**(void (__fastcall ***)(Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *, __int64))v2)(v2, 1LL);
  }
  *a1 = v3;
  return a1;
}
